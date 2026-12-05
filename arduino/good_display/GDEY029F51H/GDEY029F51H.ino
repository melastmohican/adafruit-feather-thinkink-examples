/*****************************************************************************
* | File        :   GDEY029F51H.ino
* | Function    :   2.9inch 4-color e-Paper demo, 168x384 (portrait), Black/White/Yellow/Red
* | Info        :
*----------------
* Good Display official GDEY029F51H sample (AU-GDEY029F51H-20230712, JD79667
* controller), adapted to run on the Adafruit Feather RP2040 ThinkInk with the
* panel seated in the on-board 24-pin FPC connector.
*
* NOT the same panel as GDEY029F52 (296x128, JD79661): this one is 168x384.
* The two share most init commands but differ in TRES (0x61) and RAM size
* (16,128 bytes here vs 9,472 for the F52).
*
* Board       :   rp2040:rp2040:adafruit_feather_thinkink
* Panel       :   GDEY029F51H, 168x384, JD79667 controller
* Connection  :   Feather RP2040 ThinkInk onboard 24-pin FPC connector via
*                 24-pin 0.5 mm Type-D (opposite-side) FFC cable + inline coupler
*                 (e.g. Adafruit 6384 + Adafruit 4524)
*
* HARDWARE NOTE (FPC contact side):
*   GDEY029F51H (FPC-H016) puts its gold contacts on the REAR (sticker) face of
*   the flex tail, while the Feather RP2040 ThinkInk 24-pin ZIF socket is
*   top-contact only (unlike Seeed's dual-contact XIAO ePaper Driver Board v2).
*   Inserting GDEY029F51H directly face-up leaves all pins open-circuit; flipping
*   it face-down reverses pins 1..24 (do NOT do this). Bridge it with a 24-pin
*   0.5 mm Type-D (opposite-side) FFC cable (Adafruit 6384) and a straight-through
*   24-pin coupler (Adafruit 4524) oriented with the coupler contacts facing down
*   so Pin 1 stays on Pin 1 and the Feather end enters contacts-up.
*
* STATUS: Compiled for Feather RP2040 ThinkInk; pending hardware verification
*   on this board once a Type-D FFC cable is in hand (same driver code verified
*   on XIAO MG24 with Seeed's dual-contact ZIF).
*
* Pinout (ThinkInk 24-pin connector):
*   RST  -> PIN_EPD_RESET (GPIO17)
*   CS   -> PIN_EPD_CS    (GPIO19)
*   BUSY -> PIN_EPD_BUSY  (GPIO16, Active LOW on JD79667: 0 = busy, 1 = ready/idle)
*   DC   -> PIN_EPD_DC    (GPIO18)
*   SCK  -> PIN_EPD_SCK   (GPIO22, SPI1)
*   MOSI -> PIN_EPD_MOSI  (GPIO23, SPI1)
*
* Changes from the Good Display original:
*  - Display_EPD_W21_spi.h/.cpp: pins mapped to Feather RP2040 ThinkInk SPI1 pins.
*  - Display_EPD_W21.cpp: busy checking uses a 40s timeout so a disconnected or
*    stalled panel fails cleanly instead of hanging forever. The init, sleep,
*    fill and image functions are the vendor's, unchanged.
*  - SPI1 transaction is opened once with 4 MHz clock and left open.
*  - The vendor's single-color fill tests (disabled by default in the original)
*    are enabled, as in the other 4-color Good Display ports in this repo.
*  - Loop halts unconditionally with while(1) after running the demo sequence.
******************************************************************************/
#include <SPI.h>
#include "Display_EPD_W21_spi.h"
#include "Display_EPD_W21.h"
#include "Ap_29demo.h"

void setup()
{
  Serial.begin(115200);
  while (!Serial && millis() < 3000) {
    delay(10);
  }
  Serial.println();
  Serial.println(F("=================================================="));
  Serial.println(F(" GDEY029F51H (Good Display) on Feather ThinkInk"));
  Serial.println(F("=================================================="));

  pinMode(PIN_EPD_BUSY,  INPUT);
  pinMode(PIN_EPD_RESET, OUTPUT);
  pinMode(PIN_EPD_DC,    OUTPUT);
  pinMode(PIN_EPD_CS,    OUTPUT);

  // Remap SPI1 onto the EPD pins (GPIO22=SCK, GPIO23=MOSI) before begin().
  EPD_SPI_PORT.setSCK(PIN_EPD_SCK);
  EPD_SPI_PORT.setTX(PIN_EPD_MOSI);
  EPD_SPI_PORT.begin();
  EPD_SPI_PORT.beginTransaction(SPISettings(4000000, MSBFIRST, SPI_MODE0));
}

void loop()
{
  // 1. Full screen update with the official Good Display 4-color bitmap
  Serial.println(F("1. Full Screen Update (gImage_1, ~16s)..."));
  EPD_init();
  PIC_display(gImage_1);
  EPD_sleep();
  Serial.println(F("   Holding display for 3s..."));
  delay(3000);

  // 2. Single color fill tests
  Serial.println(F("2. Single color fill tests..."));
  Serial.println(F("   - Black fill"));
  EPD_init();
  Display_All_Black();
  EPD_sleep();
  delay(3000);

  Serial.println(F("   - Yellow fill"));
  EPD_init();
  Display_All_Yellow();
  EPD_sleep();
  delay(3000);

  Serial.println(F("   - Red fill"));
  EPD_init();
  Display_All_Red();
  EPD_sleep();
  delay(3000);

  Serial.println(F("   - White clear"));
  EPD_init();
  Display_All_White();
  EPD_sleep();

  Serial.println(F("Demo sequence complete. Program halted."));
  while (1) {
    delay(1000);
  }
}
