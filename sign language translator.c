#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

SoftwareSerial mySoftwareSerial(9, 10); // RX, TX
DFRobotDFPlayerMini myDFPlayer;

// Flex sensor pins
int flex1 = A0;
int flex2 = A1;
int flex3 = A2;
int flex4 = A3;
int flex5 = A4;

int f1, f2, f3, f4, f5;

void setup() {
  Serial.begin(9600);
  mySoftwareSerial.begin(9600);

  Serial.println("Initializing DFPlayer...");

  if(!myDFPlayer.begin(mySoftwareSerial)) {
    Serial.println("DFPlayer Mini not detected!");
    while (true);
  }

  Serial.println("DFPlayer Mini ready!");
  myDFPlayer.volume(25);   // Set volume 0–30
}

void loop() {

  // Read all 5 flex sensors
  f1 = analogRead(flex1);
  f2 = analogRead(flex2);
  f3 = analogRead(flex3);
  f4 = analogRead(flex4);
  f5 = analogRead(flex5);

  // Print values
  Serial.print("F1: "); Serial.print(f1);
  Serial.print("   F2: "); Serial.print(f2);
  Serial.print("   F3: "); Serial.print(f3);
  Serial.print("   F4: "); Serial.print(f4);
  Serial.print("   F5: "); Serial.println(f5);

  // -------------------------
  // Gesture Conditions
  // -------------------------

  if (f1 > 450) {
    Serial.println("Gesture: HELLO");
    myDFPlayer.play(1);
    delay(1500);
  }
  else if (f2 > 450) {
    Serial.println("Gesture: HOW ARE YOU?");
    myDFPlayer.play(2);
    delay(1500);
  }
  else if (f3 > 450) {
    Serial.println("Gesture: NICE TO MEET YOU");
    myDFPlayer.play(3);
    delay(1500);
  }
  else if (f4 > 450) {
    Serial.println("Gesture: PLEASE GIVE ME WATER");
    myDFPlayer.play(4);
    delay(1500);
  }
  else if (f5 > 450) {
    Serial.println("Gesture: PLEASE HELP ME");
    myDFPlayer.play(5);
    delay(1500);
  }
  else {
    Serial.println("No Gesture Detected");
  }

  delay(300);
}