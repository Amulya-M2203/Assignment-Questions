void setup() {
  pinMode(8, OUTPUT);
  pinMode(A0, INPUT);
  pinMode(2, INPUT);
  pinMode(3, INPUT);
  attachInterrupt(digitalPinToInterrupt(3), isr_mode, FALLING);
}
int mode =0;
int button =0;
void loop() {
  int ldr = analogRead(A0);
  switch(mode)
  {
    case 0:
    if(ldr<511)
    {
      digitalWrite(8, HIGH);
    }
    else{
      digitalWrite(8, LOW);
    }
    break;

    case 1:
    int previous_state =0;
    int current_state = digitalRead(2);
    if(previous_state == HIGH && current_state == LOW)
    {
      delay(100);
      int ledState = !ledState ;
      digitalWrite(8, ledState);
    }
     break;
   }
}

void isr_mode()
{
  mode= !mode;
}

 
