#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---------- LCD ----------
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ---------- IR Sensor ----------
const int irPin = 2; // Digital pin for IR sensor

// ---------- Custom Icons ----------
// Eye icon 👁️ (IR detection)
byte eyeIcon[8] = {
  B00100,
  B01010,
  B10001,
  B10001,
  B10001,
  B01010,
  B00100,
  B00000
};

// Skull icon 💀 (alert)
byte skullIcon[8] = {
  B01110,
  B10101,
  B11111,
  B11111,
  B01110,
  B01010,
  B10101,
  B00000
};

// OK / safe icon ✔️
byte okIcon[8] = {
  B00000,
  B00001,
  B00011,
  B10110,
  B11100,
  B01000,
  B00000,
  B00000
};

void setup() {
  pinMode(irPin, INPUT);

  lcd.init();
  lcd.backlight();

  // Load custom icons
  lcd.createChar(0, eyeIcon);
  lcd.createChar(1, skullIcon);
  lcd.createChar(2, okIcon);

  // Startup screen
  lcd.setCursor(0, 0);
  lcd.write(byte(0));
  lcd.print(" IR Sensor ");
  lcd.setCursor(0, 1);
  lcd.print(" Initializing...");
  delay(2000);
  lcd.clear();
}

void loop() {
  int irVal = digitalRead(irPin); // HIGH = obstacle, LOW = no obstacle

  // ---------- Line 1: Label + Status ----------
  lcd.setCursor(0, 0);
  lcd.write(byte(0)); // Eye icon
  lcd.print(" IR: ");

  if (irVal == HIGH) { // Obstacle detected
    lcd.print("BLOCKED ");
    lcd.setCursor(15, 0);
    lcd.write(byte(1)); // Skull icon for alert
  } else { // Clear
    lcd.print("CLEAR   ");
    lcd.setCursor(15, 0);
    lcd.write(byte(2)); // ✔️ OK icon
  }

  // ---------- Line 2: Digital value + message ----------
  lcd.setCursor(0, 1);
  lcd.print("D:");
  lcd.print(irVal);
  lcd.print(" ");

  lcd.setCursor(4, 1);
  if (irVal == LOW) {
    lcd.print("Obstacle ");
    lcd.write(byte(1)); // Skull icon
  } else {
    lcd.print("No Obstacle");
  }

  delay(200);
}
