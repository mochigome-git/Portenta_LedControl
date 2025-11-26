#ifndef PORTENTA_LEDCONTROL_H
#define PORTENTA_LEDCONTROL_H

#include <Arduino.h>

// -------------------------
// Pin definitions
// -------------------------
#define LEDR_PIN 34
#define LEDG_PIN 35
#define LEDB_PIN 36

// -------------------------
// Color enum & map
// -------------------------
struct RGB {
  bool r;
  bool g;
  bool b;
};

enum COLOR {
  OFF,
  RED,
  GREEN,
  BLUE,
  WHITE,
  YELLOW,
  CYAN,
  MAGENTA
};

const RGB COLOR_MAP[] = {
  {0, 0, 0}, // OFF
  {1, 0, 0}, // RED
  {0, 1, 0}, // GREEN
  {0, 0, 1}, // BLUE
  {1, 1, 1}, // WHITE
  {1, 1, 0}, // YELLOW
  {0, 1, 1}, // CYAN
  {1, 0, 1}  // MAGENTA
};

// -------------------------
// Public functions
// -------------------------
void LED_Init();
void LED_SetColor(COLOR c);
void LED_Test();

#endif
