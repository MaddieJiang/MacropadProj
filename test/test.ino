#include <Mouse.h>
#include <Keyboard.h>

#define KEY5 5

void setup() {
  Serial.begin(9600);
  pinMode(KEY5, INPUT_PULLUP);
  
  Keyboard.begin();
  Mouse.begin();
  
  Serial.println("Macro pad ready - press button on pin 5");
}

void loop() {
  if (digitalRead(KEY5) == LOW) {
    Serial.println("BUTTON CLICKED!");  // Prints when button pressed
    delay(200);  // Debounce delay
  }
}
