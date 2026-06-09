#include <Servo.h>
#include <SoftwareSerial.h>

Servo myServo;
SoftwareSerial BT(10, 11);

void setup() {

  BT.begin(9600);
  Serial.begin(9600);

  myServo.attach(9);
  myServo.write(90);

  Serial.println("Receiver Ready");
}

void loop() {

  if (BT.available()) {

    char cmd = BT.read();

    if (cmd == 'R') {
      myServo.write(180);
      Serial.println("RIGHT");
    }

    else if (cmd == 'L') {
      myServo.write(0);
      Serial.println("LEFT");
    }

    else if (cmd == 'C') {
      myServo.write(90);
      Serial.println("CENTER");
    }
  }
}
