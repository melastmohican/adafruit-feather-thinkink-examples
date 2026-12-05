/*****************************************************************************
* | File        :   GDEY075T7.ino
* | Function    :   7.5inch e-Paper demo - 800x480, black/white monochrome
* | Info        :
*----------------
* Official Good Display GDEY075T7 sample (A32-GDEY075T7-FP4G-20241217) adapted
* for the Adafruit Feather RP2040 ThinkInk with the panel connected to the
* on-board 24-pin FPC connector.
*
* Board       :   rp2040:rp2040:adafruit_feather_thinkink
* Panel       :   Good Display GDEY075T7, 800x480, UC8179
* Unit used   :   Seeed Studio 104990861, a SeekInk/HINK T075A04 module
*                 (HINK-T075A04-A0), treated as an alias of GDEY075T7
*
* Pinout (ThinkInk 24-pin connector):
*   RST  -> PIN_EPD_RESET (GPIO17)
*   CS   -> PIN_EPD_CS    (GPIO19)
*   BUSY -> PIN_EPD_BUSY  (GPIO16, Active LOW on UC8179: 0 = busy, 1 = ready)
*   DC   -> PIN_EPD_DC    (GPIO18)
*   SCK  -> PIN_EPD_SCK   (GPIO22, SPI1)
*   MOSI -> PIN_EPD_MOSI  (GPIO23, SPI1)
*
* Differences from the vendor package (commands, data, delays and bitmaps are
* otherwise unchanged):
*  - Feather RP2040 ThinkInk pins on SPI1, one persistent 4 MHz SPI transaction
*    (vendor: 10 MHz).
*  - 40 s timeout on the BUSY wait.
*  - The second loop of EPD_WhiteScreen_ALL_4G() stops at 48000, not 96000.
*  - Serial progress messages and the EPD_USE_180_ROTATION knob.
******************************************************************************/
#include <SPI.h>
#include "Display_EPD_W21_spi.h"
#include "Display_EPD_W21.h"
#include "Ap_29demo.h"

// Set to 1 if your physical mounting requires Good Display 180-degree rotation.
// Default 0 matches Good Display standard orientation.
#define EPD_USE_180_ROTATION 0

#if EPD_USE_180_ROTATION
#define EPD_Init_Mode() EPD_Init_180()
#else
#define EPD_Init_Mode() EPD_Init()
#endif

void setup() {
  Serial.begin(115200);
  while (!Serial && millis() < 3000) {
    delay(10);
  }
  Serial.println(F("=================================================="));
  Serial.println(F(" Good Display GDEY075T7 Official Sample"));
  Serial.println(F(" Feather RP2040 ThinkInk"));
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

// Tips from the vendor sample:
// 1. Flickering is normal during a full screen update; it clears ghosting.
// 2. There is no flicker during a partial update.
// 3. Always put the panel to sleep after an update, or its life is reduced.
// 4. Do not plug or unplug the FPC while the MCU is powered.
// 5. Re-initialization is required for every full screen update.
void loop() {
  unsigned char i;

  Serial.println(F("1. Full screen clear (white)..."));
  EPD_Init_Mode();
  EPD_WhiteScreen_White();
  EPD_DeepSleep();
  delay(2000);

  Serial.println(F("2. Full update: gImage_1..."));
  EPD_Init_Mode();
  EPD_WhiteScreen_ALL(gImage_1);
  EPD_DeepSleep();
  delay(2000);

  Serial.println(F("3. Fast update: gImage_2..."));
  EPD_Init_Fast();
  EPD_WhiteScreen_ALL_Fast(gImage_2);
  EPD_DeepSleep();
  delay(2000);

  Serial.println(F("4. 4-gray update: gImage_4G1..."));
  EPD_Init_4G();
  EPD_WhiteScreen_ALL_4G(gImage_4G1);
  EPD_DeepSleep();
  delay(2000);

  // Partial update clock. After about 5 partial updates, do a full update to
  // clear ghosting.
  Serial.println(F("5. Partial update clock..."));
  EPD_Init_Mode();
  EPD_SetRAMValue_BaseMap(gImage_basemap); // required background for partial update
  EPD_Init_Part();
  for (i = 0; i < 6; i++) {
    EPD_Dis_Part_Time(240, 180, Num[1], Num[0], gImage_numdot, Num[0], Num[i], 5, 104, 48);
  }
  EPD_DeepSleep();
  delay(2000);

  Serial.println(F("6. Final clear and deep sleep..."));
  EPD_Init_Mode();
  EPD_WhiteScreen_White();
  EPD_DeepSleep();
  delay(2000);

#if 0 // Vendor demo: partial update of the full screen
  EPD_Init_Mode();
  EPD_WhiteScreen_White_Basemap();
  EPD_Init_Part();
  EPD_Dis_PartAll(gImage_p1);
  EPD_DeepSleep();
  delay(2000);

  EPD_Init_Mode();
  EPD_WhiteScreen_White();
  EPD_DeepSleep();
  delay(2000);
#endif

#if 0 // Vendor demo: full update with 180 degree rotation
  EPD_Init_180();
  EPD_WhiteScreen_ALL(gImage_p1);
  EPD_DeepSleep();
  delay(2000);
#endif

  Serial.println(F("Demo completed."));
  while (1) {
    delay(1000);
  }
}
