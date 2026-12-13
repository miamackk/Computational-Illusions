#include <Adafruit_NeoPixel.h>

#define LED_PIN 3
#define SPEED_POT A0
#define HUE_POT A2
#define BRIGHT_POT A4
#define NUM_PIXELS 84
#define PIXELS_PER_JEWEL 7
#define MIN_DELAY 20 // fastest
#define MAX_DELAY 500 // slowest
#define MAX_BRIGHTNESS 200 // 0–255
#define SMOOTHING 1 //for hue

Adafruit_NeoPixel pixels(NUM_PIXELS, LED_PIN, NEO_GRB + NEO_KHZ800);

float smoothHue = 0;

int readPot(int pin) {
  analogRead(pin);
  return analogRead(pin);
}

void setup() {
  pixels.begin();
  smoothHue = map(readPot(HUE_POT), 0, 1023, 0, 65535);  // start at the knob's position
}

void loop() {

  // move dark jewel down the strip
  for (int gap = 0; gap < NUM_PIXELS; gap += PIXELS_PER_JEWEL) {

    // Read the hue knob and ease toward it
    float targetHue = map(readPot(HUE_POT), 0, 1023, 0, 65535);
    smoothHue += (targetHue - smoothHue) * SMOOTHING;

    // read the brightness knob
    int brightness = map(readPot(BRIGHT_POT), 0, 1023, 0, MAX_BRIGHTNESS);

    uint32_t color = pixels.gamma32(pixels.ColorHSV((uint16_t)smoothHue, 255, brightness));

    // Turn all LEDs the current color
    pixels.fill(color);

    // Turn off the current jewel
    for (int i = gap; i < gap + PIXELS_PER_JEWEL; i++) {
      pixels.setPixelColor(i, 0);
    }

    // Update the strip
    pixels.show();

    // Read the speed knob and wait
    int delayTime = map(readPot(SPEED_POT), 0, 1023, MAX_DELAY, MIN_DELAY);
    delay(delayTime);
  }
}
