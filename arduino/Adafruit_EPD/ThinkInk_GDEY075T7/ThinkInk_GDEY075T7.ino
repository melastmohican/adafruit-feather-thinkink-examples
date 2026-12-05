/*****************************************************************************
* | File        :   ThinkInk_GDEY075T7.ino
* | Function    :   Drive the GDEY075T7 7.5" e-Paper with Adafruit_EPD
* | Info        :
*----------------
* Good Display GDEY075T7 (800x480, UC8179) using Adafruit_EPD's stock
* ThinkInk_750_Mono_AAAMFGN class (Adafruit_EPD 4.6.14), on the Adafruit
* Feather RP2040 ThinkInk.
*
* Unit used: Seeed Studio 104990861, a SeekInk/HINK T075A04 module
* (HINK-T075A04-A0), treated as an alias of GDEY075T7.
*
* The library keeps two 48,000 byte buffers in RAM (96 KB total, well within
* the RP2040's 264 KB SRAM). Its UC8179 busy_wait() has no timeout: if the
* sketch stops after "Screen 1", check the panel connection.
*
* Board : rp2040:rp2040:adafruit_feather_thinkink
* Panel : GDEY075T7 / Waveshare 7.5" V2, 800x480, UC8179, 24-pin FPC
* Pinout: ThinkInk 24-pin connector, SPI1 (GPIO22 SCK, GPIO23 MOSI);
*         BUSY is active LOW on UC8179.
******************************************************************************/
#include "Adafruit_ThinkInk.h"

#define EPD_DC    PIN_EPD_DC     // ThinkInk 24-pin connector DC (GPIO18)
#define EPD_CS    PIN_EPD_CS     // ThinkInk 24-pin connector CS (GPIO19)
#define EPD_BUSY  PIN_EPD_BUSY   // ThinkInk 24-pin connector Busy (GPIO16, active LOW on UC8179)
#define SRAM_CS   -1             // No external SRAM, use the RP2040's internal RAM
#define EPD_RESET PIN_EPD_RESET  // ThinkInk 24-pin connector Reset (GPIO17)
#define EPD_SPI   &SPI1          // secondary SPI for ThinkInk (GPIO22 SCK, GPIO23 MOSI)

// Native landscape is rotation 0 (800x480). Use 2 if the mounting is upside down.
#define EPD_ROTATION 0

ThinkInk_750_Mono_AAAMFGN display(EPD_DC, EPD_RESET, EPD_CS, SRAM_CS, EPD_BUSY,
                                  EPD_SPI);

// Print text horizontally centered at the given top y, measured with the
// current text size.
void printCentered(const char* text, int16_t y) {
  int16_t x1, y1;
  uint16_t w, h;
  display.getTextBounds(text, 0, y, &x1, &y1, &w, &h);
  display.setCursor((display.width() - w) / 2 - x1, y);
  display.print(text);
}

void setup() {
  Serial.begin(115200);
  while (!Serial && millis() < 3000) {
    delay(10);
  }
  Serial.println(F("GDEY075T7 7.5\" on Adafruit_EPD / UC8179"));

  display.begin(THINKINK_MONO);
  display.setRotation(EPD_ROTATION); // after begin(), which sets rotation 0

  Serial.printf("Panel reports %d x %d\r\n", display.width(), display.height());

  // Screen 1: banner and typography, with a one pixel border around the panel
  Serial.println(F("Screen 1: Banner and typography"));
  display.clearBuffer();
  display.drawRect(0, 0, display.width(), display.height(), EPD_BLACK);

  display.fillRect(0, 0, display.width(), 80, EPD_BLACK);
  display.setTextColor(EPD_WHITE);
  display.setTextSize(5);
  printCentered("GDEY075T7 / 7.5\"", 22);

  display.setTextColor(EPD_BLACK);
  display.setTextSize(4);
  printCentered("800x480 UC8179 Controller", 120);

  display.setTextSize(2);
  printCentered("Adafruit Feather RP2040 ThinkInk", 180);
  printCentered("Adafruit_EPD ThinkInk_750_Mono_AAAMFGN", 210);

  display.drawFastHLine(60, 250, display.width() - 120, EPD_BLACK);

  display.setTextSize(1);
  printCentered("Text size 1: The quick brown fox jumps over the lazy dog", 275);
  display.setTextSize(2);
  printCentered("Text size 2: The quick brown fox jumps over the lazy dog", 300);
  display.setTextSize(3);
  printCentered("Text size 3: 0123456789 !?#%&", 340);

  display.fillRect(40, 400, display.width() - 80, 50, EPD_BLACK);
  display.setTextColor(EPD_WHITE);
  display.setTextSize(3);
  printCentered("Inverted text banner", 414);

  display.display(true); // refresh, then deep sleep

  delay(10000);

  // Screen 2: geometry
  Serial.println(F("Screen 2: Geometry"));
  display.clearBuffer();
  display.drawRect(0, 0, display.width(), display.height(), EPD_BLACK);

  // Concentric rounded rectangles, alternating black and white
  for (int i = 0; i < 6; i++) {
    int pad = 16 + i * 22;
    display.fillRoundRect(pad, pad, display.width() - 2 * pad,
                          display.height() - 2 * pad, 20 - i * 2,
                          (i % 2 == 0) ? EPD_BLACK : EPD_WHITE);
  }

  display.setTextColor(EPD_BLACK);
  display.setTextSize(5);
  printCentered("800 x 480", display.height() / 2 - 20);

  // Circles and triangles in the white middle
  display.fillCircle(210, display.height() / 2, 40, EPD_BLACK);
  display.drawCircle(210, display.height() / 2, 52, EPD_BLACK);
  display.fillTriangle(560, 280, 600, 200, 640, 280, EPD_BLACK);

  display.display(true);

  Serial.println(F("Done - panel in deep sleep."));
}

void loop() {}
