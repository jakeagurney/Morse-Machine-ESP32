#include <Arduino.h>

/*
Morse Timing Rules:
1. A "Dot" (.) = 1 time unit
2. A "Dash" (-) = 3 time units
3. Gap between symbols inside a letter = 1 time unit
4. Gap between letters = 3 time units
5. Gap between words = 7 time units
*/

// Changes the timing speed it expects from the user
#define TIME_UNIT_MILLIS 100
#define SPEED_MULT 1

#define BUTTON_PIN 4 

// put function declarations here:
int myFunction(int, int);

void setup() {
  Serial.begin(115200);

  pinMode(BUTTON_PIN, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}