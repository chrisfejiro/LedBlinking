//An Adruino code that makes an led go on for a second and goes off for a second.
int led=4; //variable declaration
void setup() {
  // put your setup code here, to run once:
pinMode(led,OUTPUT);
}

void loop() {//The lopp routine runs over and over again
  // put your main code here, to run repeatedly:
digitalWrite(led,HIGH);//turns the led on when the voltage level is HIGH
delay(1000);//delay represents a certain time interval of time where the led should remain active in HIGH state

//should remain active in HIGH state
digitalWrite(led,LOW);//turns the led off by making the voltage level low
delay(1000);//waits for a second
}
