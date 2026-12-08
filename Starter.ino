int inPin = 7;
int val = 0;
void setup() {
// put your setup code here, to run once:
Serial.begin(9600);
pinMode(inPin, INPUT);
pinMode(4, OUTPUT);
}

void loop() {
// put your main code here, to run repeatedly:
val = digitalRead(inPin);
Serial.println(val);
delay(50);
if (val == 0) {
digitalWrite(4, HIGH);
delay(10);
digitalWrite(4, LOW);
delay(10);
}
else(val == 1);
digitalWrite(4, LOW);
delay(50);
}
