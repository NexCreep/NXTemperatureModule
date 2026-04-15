#ifndef OScreen_H
#define OScreen_H

#include <Adafruit_SSD1306.h>
#include <Wire.h>

class OScreen
{
    const int OSCREEN_WIDTH = 128;
    const int OSCREEN_HEIGHT = 64;
    Adafruit_SSD1306 screenSSD1306;
    
public:
    OScreen();
};

#endif