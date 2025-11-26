#include "Portenta_LedControl.h"

// -------------------------
// Initialize pins
// -------------------------
void LED_Init() {
  pinMode(LEDR_PIN, OUTPUT);
  pinMode(LEDG_PIN, OUTPUT);
  pinMode(LEDB_PIN, OUTPUT);
  LED_SetColor(OFF);
}

// -------------------------
// Set color
// -------------------------
void LED_SetColor(COLOR c) {
  digitalWrite(LEDR_PIN, COLOR_MAP[c].r ? LOW : HIGH);  // LOW = ON
  digitalWrite(LEDG_PIN, COLOR_MAP[c].g ? LOW : HIGH);
  digitalWrite(LEDB_PIN, COLOR_MAP[c].b ? LOW : HIGH);
}

// -------------------------
// Test sequence
// -------------------------
void LED_Test() {
  Serial.println("Testing LED...");
  LED_SetColor(RED);
  delay(500);
  LED_SetColor(GREEN);
  delay(500);
  LED_SetColor(BLUE);
  delay(500);
  LED_SetColor(OFF);
  delay(500);
  LED_SetColor(MAGENTA);
  delay(500);
  LED_SetColor(CYAN);
  Serial.println("LED test complete");
}
