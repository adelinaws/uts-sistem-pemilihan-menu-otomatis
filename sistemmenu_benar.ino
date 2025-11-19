#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo servoMenu;

// Pin tombol (OUT)
const int btnA = 2;
const int btnB = 3;

// LED
const int ledA = 6;  // LED hijau
const int ledB = 7;  // LED merah

void setup() {
  delay(200);   // stabilisasi LCD
  lcd.init();
  lcd.backlight();

  pinMode(btnA, INPUT);  
  pinMode(btnB, INPUT);

  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);

  servoMenu.attach(9);
  servoMenu.write(90); // posisi netral servo

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Pilih Menu:");
  delay(500);
}

void loop() {

  if (digitalRead(btnA) == HIGH) {
    pilihMenuA();
    delay(300);
  }

  if (digitalRead(btnB) == HIGH) {
    pilihMenuB();
    delay(300);
  }
}

void pilihMenuA() {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Menu A Dipilih");
  delay(3000);        

  digitalWrite(ledA, HIGH);
  delay(300);
  digitalWrite(ledA, LOW);

  servoMenu.write(45); 
  delay(2000);
  servoMenu.write(90); 

  lcd.clear();
  lcd.print("Pilih Menu:");
  delay(500);
}

void pilihMenuB() {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Menu B Dipilih");
  delay(3000);        

  digitalWrite(ledB, HIGH);
  delay(300);
  digitalWrite(ledB, LOW);

  servoMenu.write(135);
  delay(2000);
  servoMenu.write(90);

  lcd.clear();
  lcd.print("Pilih Menu:");
  delay(500);
}