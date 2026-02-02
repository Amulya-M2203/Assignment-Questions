void setup() {
  pinMode(7, INPUT_PULLUP);
  pinMode(9, OUTPUT);

}
int brightness = 0;
int previous_state =0;

void loop() {
  int current_state = digitalRead(7);
  if(previous_state == HIGH && current_state == LOW)
  {
   brightness++;
  }
  if(brightness>3)
    {
      brightness=0;
    }
    int pmw_value = brightness * (255/3);
   analogWrite(9, pmw_value);
  previous_state = current_state;
}
