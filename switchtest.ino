void setup() {
  // put your setup code here, to run once:
  pinMode(3,INPUT);
  pinMode(1,INPUT);
  pinMode(D0,OUTPUT);
  pinMode(D1,OUTPUT);
  pinMode(D2,OUTPUT);
  pinMode(D5,OUTPUT);
  pinMode(D6,OUTPUT);
  pinMode(D7,OUTPUT);
  pinMode(D8,OUTPUT);
  pinMode(D3,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(1))//task 6
  {
  digitalWrite(D0,HIGH);digitalWrite(D2,HIGH);digitalWrite(D6,HIGH);digitalWrite(D8,HIGH);
  delay(500);
  digitalWrite(D0,LOW);
  digitalWrite(D2,LOW);
  digitalWrite(D6,LOW);
  digitalWrite(D8,LOW);
  digitalWrite(D1,HIGH);
  digitalWrite(D5,HIGH);
  digitalWrite(D7,HIGH);
  digitalWrite(D3,HIGH);
  delay(500);
  digitalWrite(D1,LOW);
  digitalWrite(D5,LOW);
  digitalWrite(D7,LOW);
  digitalWrite(D3,LOW);
  }
  else if(digitalRead(3))//task9
  {
  digitalWrite(D0,HIGH);digitalWrite(D3,HIGH);
  delay(500);
  digitalWrite(D0,LOW);digitalWrite(D3,LOW);
  digitalWrite(D1,HIGH);digitalWrite(D8,HIGH);
  delay(500);
  digitalWrite(D1,LOW);digitalWrite(D8,LOW);
  digitalWrite(D7,HIGH);digitalWrite(D2,HIGH);
  delay(500);
  digitalWrite(D2,LOW);digitalWrite(D7,LOW);
  digitalWrite(D6,HIGH);digitalWrite(D5,HIGH);
  delay(500);
  digitalWrite(D5,LOW);digitalWrite(D6,LOW);
  digitalWrite(D6,HIGH);digitalWrite(D5,HIGH);
  delay(500);
  digitalWrite(D5,LOW);digitalWrite(D6,LOW);
  digitalWrite(D7,HIGH);digitalWrite(D2,HIGH);
  delay(500);
  digitalWrite(D2,LOW);digitalWrite(D7,LOW);
  digitalWrite(D1,HIGH);digitalWrite(D8,HIGH);
  delay(500);
  digitalWrite(D1,LOW);digitalWrite(D8,LOW);
  digitalWrite(D0,HIGH);digitalWrite(D3,HIGH);
  delay(500);
  digitalWrite(D3,LOW);digitalWrite(D0,LOW);
  }
  else
  {
  digitalWrite(D0,0);
  digitalWrite(D2,0);
  digitalWrite(D6,0);
  digitalWrite(D8,0);
  digitalWrite(D1,0);
  digitalWrite(D5,0);
  digitalWrite(D7,0);
  digitalWrite(D3,0);    
  }
}
