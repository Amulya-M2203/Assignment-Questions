void setup() {
  pinMode(8, OUTPUT);
  pinMode(9, INPUT);
  pinMode(A0, INPUT);
}

void loop() {
  float lightvalue = analogRead(A0);
  int IR = digitalRead(9);
  if(lightvalue>511.5)
  {
    if(IR==LOW)
    {
      digitalWrite(8, HIGH);
      delay(100);
      digitalWrite(8, LOW);
      delay(100);
    }
    else
    {
      digitalWrite(8, HIGH);
      delay(1000);
      digitalWrite(8, LOW);
      delay(1000);
    }
  }
  else
  {
    digitalWrite(8, LOW);
  }
}
