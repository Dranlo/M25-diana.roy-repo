//this is a comment at the very top. 
void setup() {
pinMode(13, OUTPUT); //setpin13 as output 
}

void loop() {
  digitalWrite(13, HIGH); //turn LED on C (long)
  delay(400);   
  digitalWrite(13, LOW);
  delay(100);
  digitalWrite(13, HIGH); //turn LED on (short)
  delay(200);    
  digitalWrite(13, LOW);
  delay(100);
  digitalWrite(13, HIGH); //turn LED on  (long)
  delay(400);   
  digitalWrite(13, LOW);
  digitalWrite(13, HIGH); //turn LED on (short)
  delay(200);    
  digitalWrite(13, LOW);
  delay(800);

  digitalWrite(13, HIGH); //turn LED on A (short)
  delay(200);    
  digitalWrite(13, LOW);
  delay(100);
  digitalWrite(13, HIGH); //turn LED on (long)
  delay(400);
  digitalWrite(13, LOW);
  delay(800);

  digitalWrite(13, HIGH); //turn LED on T (long)
  delay(400); 
  digitalWrite(13, LOW);
  delay(800);

}

