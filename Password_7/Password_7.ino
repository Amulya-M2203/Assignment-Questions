void setup() {
 pinMode(7, INPUT);
 pinMode(8, OUTPUT);
 Serial.begin(9600);
}
int count=0;
int previous_state=0;
int timeout = 1000;
void loop() {
  int current_state= digitalRead(7);
  if(previous_state == LOW && current_state == HIGH)
  {
    count++;
    int current_tap = millis();
    int last_tap = current_tap;
    if(current_tap - last_tap > timeout)
    {
      count=0;
    }
    if (count == 3)
    {
    Serial.println("Password Correct");
    digitalWrite(8, HIGH);
    delay(2000);
    digitalWrite(8,LOW);
    count=0;
    }
    
}
  
  previous_state = current_state ;
}
 
