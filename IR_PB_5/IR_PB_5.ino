void setup() 
{
 pinMode(7, INPUT);
 pinMode(8, INPUT_PULLUP);
 pinMode(9, OUTPUT);
}
 void loop() {
  int current_stateIR = digitalRead(7);
  int current_statePB = digitalRead(8);
  if(current_stateIR==LOW && current_statePB==LOW)
  {
    digitalWrite(9, HIGH);
    delay(20);
  }
  else
  {
    digitalWrite(9, LOW);
    delay(20);
  }
}
