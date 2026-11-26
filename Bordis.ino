#include <DFRobotDFPlayerMini.h>
#include <ESP32Servo.h>
#include <U8g2lib.h>

//OLED THING
const int CS = 5;
const int DC = 2;
const int RES = 4;

//THE SERVOSS
const int LEFT_ARM_PIN = 13;
const int RIGHT_ARM_PIN = 12;
const int HEAD_PIN = 14;
const int NECK_PIN = 27;

// DRV8833 MOTORSS
const int AIN1 = 26;
const int AIN2 = 25;
const int BIN1 = 33;
const int BIN2 = 32;

U8G2_SSD1322_NHD_256X64_F_4W_HW_SPI u8g2(U8G2_R0, CS, DC, RES);
Servo leftArm, rightArm, headServo, neckServo;
DFRobotDFPlayerMini mp3;

void setup() {
  // OMG GET EVERYTHING MOVING, INITIALIZE INITIALIZE BEGIN
  Serial.begin(115200);
  u8g2.begin();
  // OMG I ALMOST FORGOT TO SET MOTOR PINS AS OUTPUTS SO THEY ACTUALLY SEND THE FRICKING POWER
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);

  leftArm.attach(LEFT_ARM_PIN);
  neckServo.attach(NECK_PIN);
  rightArm.attach(RIGHT_ARM_PIN);
  headServo.attach(HEAD_PIN);
  Serial2.begin(9600, SERIAL_8N1, 16, 17);
  mp3.begin(Serial2);
}

void loop() {
  showBender();
  delay(5000);  // uh the video said that this mean wait 5 secodns

  showOrdis();
  delay(5000);  // AS I SAID, 5 SECONDS

  // put your main code here, to run repeatedly:
}
void showBender() {
  // uhh quick reminder for future me: uhh just think about the class in Fun App and Game Dev where we learned that the top left is (0, 0) and the bottom right is like smth random like (255,63)
  u8g2.clearBuffer();              // this basically like wipes the slate clean so that the drawings can actually go on it
  u8g2.drawFrame(70, 8, 50, 22);   // the Left eye socket is now drawn, i think
  u8g2.drawBox(90, 15, 10, 10);    // left pupil
  u8g2.drawFrame(135, 8, 50, 22);  // the right eye socket is now drawn
  u8g2.drawBox(155, 15, 10, 10);   // the Right pupil thing
  u8g2.drawFrame(60, 38, 135, 20);  //  mouth outline thing
    u8g2.drawBox(105, 38, 3, 20);  // Tooth grid line 1
  u8g2.drawBox(150, 38, 3, 20);    // Tooth grid line 2 for a big ol smile
  u8g2.sendBuffer();

  mp3.play(1);
  leftArm.write(140);
  rightArm.write(40);
  headServo.write(110);
  neckServo.write(90);

  digitalWrite(AIN1, HIGH); digitalWrite(AIN2, LOW); //this guy sets the direction for Motor A which sends a HIGHHIGHGIHGIH signal to the first thing that goes in and LOW to the second input that goes in and makes motor A spin in one direction (which is prolly going to be me making it go foreward)
  digitalWrite(BIN1, HIGH); digitalWrite(BIN2, LOW);// same thing for Motor B
  delay(600); //.6 SECONDS OMGOGMGOM GET IT IN YER HEAD THAT ITS .6 SECONDS NOT 6 SECONDS
  digitalWrite(AIN1, LOW); digitalWrite(AIN2, LOW); //kill powper to motor A by making both pins LOW
  digitalWrite(BIN1, LOW); digitalWrite(BIN2, LOW); //kill power for motor B
}
void showOrdis() {
u8g2.clearBuffer();              // this basically like wipes the slate clean so that the drawings can actually go on it
u8g2.drawFrame(70, 8, 50, 22);  // the Left eye socket is now drawn, i think
u8g2.drawBox(90, 15, 10, 10);    // left pupil
u8g2.drawFrame(135, 8, 50, 22);  // the right eye socket is now drawn
u8g2.drawBox(155, 15, 10, 10);   // the Right pupil thing
u8g2.drawFrame(60, 38, 135, 20);  //  mouth outline thing
  u8g2.drawBox(105, 38, 3, 20);  // Tooth grid line 1
u8g2.drawBox(150, 38, 3, 20);    // Tooth grid line 2 for a big ol smile
u8g2.sendBuffer();
}