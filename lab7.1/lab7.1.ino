int bt = 17;
int wifi = 2;
int ntp = 15;
int iot = 12;

void setup() {
  pinMode(bt, OUTPUT);
  pinMode(wifi, OUTPUT);
 pinMode(ntp, OUTPUT);
 pinMode(iot, OUTPUT);
}

void loop() {
  btBlink();
  wifiBlink();
  ntpBlink(200);
  iotBlink(2000);
}

void btBlink(void) {
  digitalWrite(bt, LOW);
  delay(100);
  digitalWrite(bt, HIGH);
  delay(100);
}

void wifiBlink(void) {
  digitalWrite(wifi, LOW);
  delay(1000);
  digitalWrite(wifi, HIGH);
  delay(1000);
}

void ntpBlink(int dl){
digitalWrite(ntp,LOW);
delay (dl);
digitalWrite(ntp,HIGH);
delay (dl);
}

void iotBlink(int j){
digitalWrite(iot,LOW);
delay (j);
digitalWrite(iot,HIGH);
delay (j);
}