#include <Arduino.h>
#include <Control_Surface.h> // Include the Control Surface library

// Hardware info
const uint8_t RED_LED_PIN = 18;
const uint8_t GREEN_LED_PIN = 20;
const uint8_t BLUE_LED_PIN = 19;

// Instantiate a MIDI over USB interface.
USBMIDI_Interface midi;

// MIDI control inputs
PBValue data0{Channel_1};
PBValue data1{Channel_2};
PBValue data2{Channel_3};

uint8_t mapValue(int value) { return map(value, 0, 16383, 0, 255); }

void setup() {
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(BLUE_LED_PIN, OUTPUT);

  Control_Surface.begin(); // Initialize Control Surface
}

void loop() {
  Control_Surface.loop(); // Update the Control Surface

  analogWrite(RED_LED_PIN, mapValue(data0.getValue()));
  analogWrite(GREEN_LED_PIN, mapValue(data1.getValue()));
  analogWrite(BLUE_LED_PIN, mapValue(data2.getValue()));
}
