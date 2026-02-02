int x;
void setup() {

 DDRB &= ~(1<<5);
 Serial.begin(9600);
}

void loop() {
  x = (PINB &(1<<5))>>5;
  if (x==1)
     Serial.println("Object detected");

  else 
  Serial.println("No object detected");
   
}
