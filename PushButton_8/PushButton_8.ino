void setup() {
  pinMode(7, INPUT_PULLUP);
  pinMode(9, OUTPUT);

}
int previous_state = 0;
int mode=0;
void loop() {
   int current_state = digitalRead(7);
   if(previous_state == HIGH && current_state == LOW)
   {
    mode++;
   }
   if(mode>3)
   {
    mode=0;
   }
   
    switch(mode)
    {
      case 0:
      digitalWrite(9, LOW);
      break;
      
      case 1:
      digitalWrite(9, HIGH);
      break;

      case 2:
      digitalWrite(9, HIGH);
      delay(1000);
      digitalWrite(9, LOW);
      delay(1000);
      break;

      case 3:
      digitalWrite(9, HIGH);
      delay(100);
      digitalWrite(9, LOW);
      delay(100);
      break;
      }
previous_state = current_state ;
}
