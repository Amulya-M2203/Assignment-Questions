void setup() {
  pinMode(7, INPUT);
  pinMode(8, OUTPUT);
  
}
int ledState =0;
int previous_state = 0;
void loop() {
  int current_state = digitalRead(7);
  if(previous_state == LOW && current_state==HIGH)
  {
    ledState = !ledState ;
    digitalWrite(8,ledState);
  }
  previous_state = current_state;

}
