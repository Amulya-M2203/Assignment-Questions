bool alarmTriggered = 0;
volatile bool waitingforCancel = 0;
volatile unsigned long startTime = 0;
void setup() {
  pinMode(2, INPUT);
  pinMode(9, INPUT);
  pinMode(10, OUTPUT);
  attachInterrupt(digitalPinToInterrupt(2), isr_IR, FALLING);
}

void loop() {
  if(waitingforCancel==true)
  {
    int touch = digitalRead(9);
    if(touch==HIGH)
    {
      alarmTriggered = false;
      waitingforCancel = false;
    }
    else if(millis() - startTime >5000)
    {
       alarmTriggered = true;
       waitingforCancel = false;
       
    }
  } 
  if (alarmTriggered) 
  {
    int touch = digitalRead(9);
    if (touch == HIGH) 
    {
      alarmTriggered = false;
      digitalWrite(10, LOW);
    } 
    else 
    {
      digitalWrite(10, HIGH);
      delay(100);
      digitalWrite(10, LOW);
      delay(100);
    }
  } 
  else 
  {
    digitalWrite(10, LOW);
  }
}

void isr_IR()
{
  waitingforCancel = true;
  startTime = millis();
}
