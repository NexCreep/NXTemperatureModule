#include <OScreen.h>

OScreen::OScreen() {
    screenSSD1306 = Adafruit_SSD1306(OSCREEN_WIDTH, OSCREEN_HEIGHT, &Wire, -1);
}