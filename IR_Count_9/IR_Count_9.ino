void setup() {
  pinMode(2, INPUT);
  pinMode(8, OUTPUT);
  attachInterrupt(digitalPinToInterrupt(2), isr_ir, FALLING);
}
 
volatile int count=0;
void loop() {
   
   for(int i=1; i<=count; i++)
   {
    digitalWrite(8 , HIGH);
    delay(500);
    digitalWrite(8, LOW);
    delay(500);
   }
   delay(2000);
}

void isr_ir()
{
  if(count<5)
  count++;
  else 
  count=0;
}
