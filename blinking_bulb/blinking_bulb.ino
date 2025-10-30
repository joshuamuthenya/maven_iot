int bulb=13;
void setup() {
  // put your setup code here, to run once:
pinMode(bulb,OUTPUT);//function
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(bulb,HIGH);
delay(1000);
digitalWrite(bulb,LOW);
delay(1000);
}
