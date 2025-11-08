#include "display.h"

Adafruit_SH1106G display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void initDisplay() {
  Wire.begin(PIN_SDA, PIN_SCL);
  
  if (!display.begin(SCREEN_ADDRESS, true)) { // true = reset
        Serial.println(F("SH110X allocation failed"));
        for (;;); // Loop forever
    }
  
  display.clearDisplay();
  display.display();
}

void clearDisplay() {
  display.clearDisplay();
}

void updateDisplay() {
  display.display();
}

void drawCenteredText(const char* text, int y, int textSize) {
  display.setTextSize(textSize);
  display.setTextColor(SH110X_WHITE);
  
  int16_t x1, y1;
  uint16_t w, h;
  display.getTextBounds(text, 0, 0, &x1, &y1, &w, &h);
  display.setCursor((SCREEN_WIDTH - w) / 2, y);
  display.print(text);
}

void drawHighlightBox(int x, int y, int w, int h, bool inverted) {
  if (inverted) {
    display.fillRect(x, y, w, h, SH110X_WHITE);
  } else {
    display.drawRect(x, y, w, h, SH110X_WHITE);
  }
}




