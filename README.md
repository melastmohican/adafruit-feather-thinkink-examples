# Examples for Adafruit RP2040 Feather ThinkInk for 24-pin E-Paper Displays

## Adafruit Feather RP2040 ThinkINK
https://www.adafruit.com/product/5727 \
https://www.adafruit.com/product/6373 (ZJY122250-0213AJH-E5) \
https://www.adafruit.com/product/6383 (SSD1680Z) \
https://www.adafruit.com/product/6395 (UC8253) \
https://www.good-display.com/product/436.html (GDEM0154Z90 - SSD1681) \
https://www.seeedstudio.com/2-13-Quadruple-Color-ePaper-Display-with-122x250-Pixels-p-5779.html (GDEY0213F51 - JD79661) \
https://www.waveshare.com/1.54inch-e-paper-g.htm (Waveshare 1.54inch e-Paper (G) / GDEM0154F51H - JD79660) \
https://www.waveshare.com/3.7inch-e-paper-g.htm (Waveshare 3.7inch e-Paper (G) / GDEM037F51 - IST7163) \
https://www.good-display.com/product/462.html (GDEW0215T12 - UC8151D) \
https://www.good-display.com/product/555.html (GDEM0154F61H - SSD2681) \
https://www.good-display.com/product/463.html (GDEY0213F52 - JD79676A) \
https://www.good-display.com/product/501.html (GDEY0266T90H - SSD1685) \
https://www.good-display.com/product/435.html (GDEQ0426T82 - SSD1677) \
https://www.good-display.com/product/742.html (GDEY029F52 - JD79661) \
https://www.waveshare.com/2.9inch-e-paper-module-g.htm (Waveshare 2.9inch e-Paper (G) - JD79661) \
https://www.good-display.com/product/386.html (GDEY042T81 - SSD1683) \
https://www.waveshare.com/4.2inch-e-paper-module.htm (Waveshare 4.2inch e-Paper Module V2 - SSD1683) \
https://www.good-display.com/product/396.html (GDEY075T7 - UC8179) \
https://www.waveshare.com/7.5inch-e-paper.htm (Waveshare 7.5inch e-Paper V2 - UC8179) \
https://www.seeedstudio.com/7-5-Monochrome-ePaper-Display-with-800x480-Pixels-p-5788.html (Seeed 104990861 / HINK-T075A04-A0 - UC8179) \
https://learn.adafruit.com/adafruit-rp2040-feather-thinkink \
https://github.com/adafruit/Adafruit-Feather-RP2040-ThinkInk \
https://github.com/earlephilhower/arduino-pico/blob/master/variants/adafruit_feather_thinkink/pins_arduino.h \
https://github.com/adafruit/awesome-feather \
https://github.com/adafruit/Fritzing-Library/blob/master/parts/Adafruit%20Feather%20RP2040%20ThinkInk.fzpz \
https://github.com/adafruit/Adafruit_EPD \
https://learn.adafruit.com/bare-e-ink-displays-crash-course \
https://github.com/ZinggJM/GxEPD2 \
[Tri-Color e ink display 1.54 inch e-ink small display screen, GDEM0154Z90](https://www.good-display.com/product/436.html)

## Documentation Indices
- [Arduino Examples README](arduino/README.md): Master index of all Arduino sketches, board pin configurations, and compilation commands.
- [CircuitPython Examples README](circuitpython/README.md): Guide for running CircuitPython scripts, libraries, and bitmap assets.
- [Adafruit_EPD README](arduino/Adafruit_EPD/README.md): Details on Adafruit_EPD sketches and custom panel subclasses.
- [GxEPD2 README](arduino/GxEPD2/README.md): Details on GxEPD2 paged rendering, full buffering, and custom panel drivers.
- [Good Display Vendor Drivers README](arduino/good_display/README.md): Details on bare-metal register drivers adapted for `SPI1`.

### 13. 2.66inch e-Paper (B)
- **Link to page:** https://www.waveshare.com/2.66inch-e-Paper-B.htm
- **Link to Wiki:** http://www.waveshare.com/wiki/2.66inch_e-Paper_Module_(B)
- **Link to Manual:** http://www.waveshare.com/wiki/2.66inch_e-Paper_Module_(B)_Manual
- **Colors:** red, black, white
- **Resolution:** 296×152 · grayscale levels: 2
- **Full Refresh supported:** Yes (15 s)
- **Partial Refresh supported:** No
- **IC driver:** SSD1680  `[C]`
- **Source code:** https://github.com/waveshareteam/e-Paper/blob/master/RaspberryPi_JetsonNano/c/lib/e-Paper/EPD_2in66b.c
- **Datasheet:** https://files.waveshare.com/upload/e/ec/2.66inch-e-paper-b-specification.pdf
- **GxEPD2 support/driver:** [GxEPD2_266c](https://github.com/ZinggJM/GxEPD2/blob/master/src/epd3c/GxEPD2_266c.h) (SSD1680)
- **Good Display reference:** [GDEY0266Z90](https://www.good-display.com/product/430.html)
- **Good Display source code:** https://www.good-display.com/product/430.html (demo code on product page)
- **Rust embedded driver:** [epd-waveshare](https://crates.io/crates/epd-waveshare) ([GitHub](https://github.com/rust-embedded-community/epd-waveshare)) · [ssd1680](https://crates.io/crates/ssd1680) ([GitHub](https://github.com/mbv/ssd1680)) · [epd-datafuri](https://crates.io/crates/epd-datafuri) ([GitHub](https://github.com/ScottCUSA/magtag_esp_hal))
- **Sketches:**
  - `arduino/Waveshare_2in66b_PanelID/` (Waveshare vendor driver with panel ID query)
  - `arduino/Waveshare_2in66br/` (Waveshare vendor driver with graphics and text demo)
  - `arduino/Adafruit_EPD/ThinkInk_Waveshare_2in66b/` (Adafruit_EPD `ThinkInk_266_Tricolor_Z90`)
  - `arduino/GxEPD2/EPD/GDEY0266Z90/Demo/` (GxEPD2 `GxEPD2_266c`)
  - `arduino/good_display/GDEY0266Z90/` (Good Display vendor sample)

DEPG0266RWS800F34HP N2405P10213-01-32043-1

### 2.66inch e-Paper (monochrome) / GDEY0266T90
- **Link to page:** https://www.waveshare.com/2.66inch-e-paper.htm
- **Link to Wiki:** https://www.waveshare.com/wiki/2.66inch_e-Paper_Module
- **Colors:** black, white (supports 4-level grayscale)
- **Resolution:** 296×152 · grayscale levels: 4
- **Full Refresh supported:** Yes (~2 s)
- **Fast Refresh supported:** Yes (1.0 s - 1.5 s)
- **Partial Refresh supported:** Yes (~0.5 s)
- **IC driver:** SSD1680
- **Source code:** https://github.com/waveshareteam/e-Paper
- **GxEPD2 support/driver:** [GxEPD2_266_GDEY0266T90](https://github.com/ZinggJM/GxEPD2/blob/master/src/epd/GxEPD2_266_GDEY0266T90.h)
- **Good Display reference:** [GDEY0266T90](https://www.good-display.com/product/389.html)
- **Sketches:**
  - `arduino/Waveshare_2in66/` (Waveshare vendor driver)
  - `arduino/Adafruit_EPD/ThinkInk_Waveshare_2in66/` (Adafruit_EPD `ThinkInk_266_Grayscale4_MFGN`)
  - `arduino/GxEPD2/EPD/GDEY0266T90/Demo/` (GxEPD2 `GxEPD2_266_GDEY0266T90`)
  - `arduino/good_display/GDEY0266T90/` (Good Display vendor sample)

### Waveshare 3.52inch e-Paper (B)
- **Link to page:** https://www.waveshare.com/3.52inch-e-paper-hat-b.htm
- **Link to Wiki:** https://www.waveshare.com/wiki/3.52inch_e-Paper_HAT_(B)
- **Link to Manual:** https://www.waveshare.com/wiki/3.52inch_e-Paper_HAT_(B)_Manual
- **Colors:** red, black, white
- **Resolution:** 360×240 · grayscale levels: 2
- **Full Refresh supported:** Yes (16 s)
- **Partial Refresh supported:** No
- **IC driver:** UC8253
- **Source code:** https://github.com/waveshareteam/e-Paper/blob/master/E-paper_Separate_Program/3in52_e-Paper_B
- **Datasheet:** https://files.waveshare.com/wiki/3.52inch%20e-Paper%20HAT%20(B)/3.52inch-e-Paper_(B)-user-manual.pdf
- **GxEPD2 support/driver:** Not in GxEPD2
- **Good Display reference:** None
- **Good Display source code:** None
- **Rust embedded driver:** [epd-waveshare](https://crates.io/crates/epd-waveshare) ([GitHub](https://github.com/rust-embedded-community/epd-waveshare)) Currently not supported until PR https://github.com/rust-embedded-community/epd-waveshare/pull/255 is merged
- **Sketches:**
  - `arduino/Waveshare_3in52/` (Waveshare vendor driver)
  - `arduino/Waveshare_3in52_PanelID/` (Waveshare vendor driver with panel ID query)
  - `arduino/Adafruit_EPD/ThinkInk_Waveshare_3in52/` (Adafruit_EPD `ThinkInk_352_Tricolor_Z40`)


3.52 inch N14
Q7GE30419NP3L0033

### Waveshare 1.54inch e-Paper (G) / GDEM0154F51H
- **Link to page:** https://www.waveshare.com/1.54inch-e-paper-g.htm
- **Link to Wiki:** https://www.waveshare.com/wiki/1.54inch_e-Paper_Module_(G)
- **SKU:** 30441 (FPC-8101)
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 200×200 · 2 bits per pixel
- **Full Refresh supported:** Yes (~20 s)
- **Fast Refresh supported:** Yes (~12-15 s)
- **Partial Refresh supported:** No
- **IC driver:** JD79660AA
- **Source code:** https://github.com/waveshareteam/e-Paper
- **GxEPD2 support/driver:** [GxEPD2_154c_GDEM0154F51H](https://github.com/ZinggJM/GxEPD2/blob/master/src/epd4c/GxEPD2_154c_GDEM0154F51H.h)
- **Good Display reference:** [GDEM0154F51H](https://www.good-display.com/product/534.html)
- **Sketches:**
  - `arduino/Waveshare_1in54g/` (Waveshare vendor driver)
  - `arduino/Adafruit_EPD/ThinkInk_Waveshare_1in54g/` (Adafruit_EPD `ThinkInk_154_Quadcolor_Waveshare`)
  - `arduino/GxEPD2/EPD/GDEM0154F51H/Demo/` (GxEPD2 `GxEPD2_154c_GDEM0154F51H`)
  - `arduino/good_display/GDEM0154F51H/` (Good Display vendor sample)


### Waveshare 3.7inch e-Paper (G) / GDEM037F51
- **Link to page:** https://www.waveshare.com/3.7inch-e-paper-g.htm
- **SKU:** 31065 (FPC-2303)
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 240×416 · 2 bits per pixel
- **Full Refresh supported:** Yes (~20 s)
- **Fast Refresh supported:** Yes (~12-15 s)
- **Partial Refresh supported:** No
- **IC driver:** IST7163
- **Source code:** https://github.com/waveshareteam/e-Paper
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_370c_GDEM037F51` in the demo folder
- **Sketches:**
  - `arduino/Waveshare_3in7g/` (Waveshare vendor driver)
  - `arduino/GxEPD2/EPD/GDEM037F51/Demo/` (GxEPD2 with local `GxEPD2_370c_GDEM037F51`)
  - `arduino/good_display/GDEM037F51/` (Good Display vendor sample)

### Good Display 2.15inch e-Paper (monochrome) / GDEW0215T12 (formerly GDEW0215T11)
- **Link to page:** https://www.good-display.com/product/462.html
- **FPC Marking:** `WFT0215CZA4`
- **Colors:** black, white
- **Resolution:** 208×112 · 1 bit per pixel
- **Full Refresh supported:** Yes (~3 s)
- **Partial Refresh supported:** Yes (~0.5 s)
- **IC driver:** UC8151D `[C]`
- **Datasheet:** [GDEW0215T12 Specification](https://v4.cecdn.yun300.cn/100001_1909185148/GDEW0215T12-new.pdf) · [IC Driver UC8151D](https://v4.cecdn.yun300.cn/100001_1909185148/UC8151D.pdf)
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_215_GDEW0215T12` in demo folder
- **Good Display reference:** [GDEW0215T12](https://www.good-display.com/product/462.html)
- **Good Display source code:** https://www.good-display.com/product/462.html
- **Rust embedded driver:** [uc8151](https://crates.io/crates/uc8151) ([GitHub](https://github.com/9names/uc8151)) · [epd-waveshare](https://crates.io/crates/epd-waveshare) ([GitHub](https://github.com/rust-embedded-community/epd-waveshare))
- **Sketches:**
  - `arduino/Adafruit_EPD/ThinkInk_GDEW0215T12/` (Adafruit_EPD `ThinkInk_215_Mono_GDEW0215T12`)
  - `arduino/GxEPD2/EPD/GDEW0215T12/Demo/` (GxEPD2 with local `GxEPD2_215_GDEW0215T12`)
  - `arduino/good_display/GDEW0215T12/` (Good Display vendor sample)

WFT0215CZA4 HZ 2546

### Good Display 1.54inch 4-Color e-Paper / GDEM0154F61H
- **Link to page:** https://www.good-display.com/product/555.html
- **FPC Marking:** `FPC-8101`
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 200×200 · 2 bits per pixel
- **Full Refresh supported:** Yes (~20 s)
- **Fast Refresh supported:** Yes (~12-15 s)
- **Partial Refresh supported:** No
- **IC driver:** SSD2681
- **Datasheet:** [GDEM0154F61H Specification](https://v4.cecdn.yun300.cn/100001_1909185148/GDEM0154F61H.pdf) · [IC Driver SSD2681](https://v4.cecdn.yun300.cn/100001_1909185148/SSD2681.pdf)
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_154c_GDEM0154F61H` in demo folder
- **Good Display reference:** [GDEM0154F61H](https://www.good-display.com/product/555.html)
- **Good Display source code:** https://www.good-display.com/product/555.html
- **Sketches:**
  - `arduino/Adafruit_EPD/ThinkInk_GDEM0154F61H/` (Adafruit_EPD `ThinkInk_154_Quadcolor_GDEM0154F61H`)
  - `arduino/GxEPD2/EPD/GDEM0154F61H/Demo/` (GxEPD2 with local `GxEPD2_154c_GDEM0154F61H`)
  - `arduino/good_display/GDEM0154F61H/` (Good Display vendor sample)

### Good Display 2.13inch 4-Color e-Paper / GDEY0213F52
- **Link to page:** https://www.good-display.com/product/463.html
- **FPC Marking:** `FPC-J002`
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 250×122 (128×250 native RAM, 122 visible) · 2 bits per pixel
- **Full Refresh supported:** Yes (~11 s)
- **Partial Refresh supported:** No
- **IC driver:** JD79676A `[C]`
- **Datasheet:** [GDEY0213F52 Specification](https://v4.cecdn.yun300.cn/100001_1909185148/GDEY0213F52_Specification.pdf) · [IC Driver JD79676A](https://v4.cecdn.yun300.cn/100001_1909185148/JD79676A.pdf)
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_213c_GDEY0213F52` in demo folder (needs a 40 s BUSY timeout)
- **Adafruit_EPD support:** Not upstream; local class `ThinkInk_213_Quadcolor_GDEY0213F52` subclassing `Adafruit_JD79661` with Good Display's short init (`0xE9 0x01`, `0x04`)
- **Rust embedded driver:** None published for JD79676A that I found
- **Good Display reference:** [GDEY0213F52](https://www.good-display.com/product/463.html)
- **Good Display source code:** [AU-GDEY0213F52-20240827.rar](https://v4.cecdn.yun300.cn/100001_1909185148/AU-GDEY0213F52-20240827.rar)
- **Sketches:**
  - `arduino/Adafruit_EPD/ThinkInk_GDEY0213F52/` (Adafruit_EPD `ThinkInk_213_Quadcolor_GDEY0213F52`)
  - `arduino/GxEPD2/EPD/GDEY0213F52/Demo/` (GxEPD2 with local `GxEPD2_213c_GDEY0213F52`)
  - `arduino/good_display/GDEY0213F52/` (Good Display vendor sample)

### Good Display 2.66inch e-Paper (monochrome, 360×184) / GDEY0266T90H
- **Link to page:** https://www.good-display.com/product/501.html
- **FPC Marking:** `FPC-H011`
- **Colors:** black, white
- **Resolution:** 360×184 (184×360 native RAM) · 1 bit per pixel
- **Full Refresh supported:** Yes (~2 s)
- **Fast Refresh supported:** Yes (~1.5 s and ~1.0 s)
- **Partial Refresh supported:** Yes (~0.4 s)
- **IC driver:** SSD1685 `[C]`
- **Datasheet:** [GDEY0266T90H Specification](https://v4.cecdn.yun300.cn/100001_1909185148/GDEY0266T90H.pdf) · [IC Driver SSD1685](https://v4.cecdn.yun300.cn/100001_1909185148/SSD1685.pdf)
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_266_GDEY0266T90H` in demo folder, derived from upstream `GxEPD2_290_GDEY029T71H` (same SSD1685)
- **Adafruit_EPD support:** Not upstream; local class `ThinkInk_266_Mono_GDEY0266T90H` subclassing `Adafruit_SSD1680`
- **Rust embedded driver:** None published for SSD1685 that I found
- **Notes:** Set `0x21` source resolution to 184 (`B[7:6]=01`); the power-on default is 200 and shows a noise strip along one edge. GxEPD2 uses RAM entry mode `0x03`; Good Display's own `0x01` shows a mirrored image.
- **Good Display reference:** [GDEY0266T90H](https://www.good-display.com/product/501.html)
- **Good Display source code:** [AU-GDEY0266T90H-2FP-20230915.rar](https://v4.cecdn.yun300.cn/100001_1909185148/AU-GDEY0266T90H-2FP-20230915.rar)
- **Sketches:**
  - `arduino/Adafruit_EPD/ThinkInk_GDEY0266T90H/` (Adafruit_EPD `ThinkInk_266_Mono_GDEY0266T90H`)
  - `arduino/GxEPD2/EPD/GDEY0266T90H/Demo/` (GxEPD2 with local `GxEPD2_266_GDEY0266T90H`)
  - `arduino/good_display/GDEY0266T90H/` (Good Display vendor sample)

### Good Display 4.26inch e-Paper (monochrome, 800×480) / GDEQ0426T82
- **Link to page:** https://www.good-display.com/product/435.html
- **Colors:** black, white
- **Resolution:** 800×480 · 1 bit per pixel
- **Full Refresh supported:** Yes (~1.6 s)
- **Partial Refresh supported:** Yes (~0.45 s)
- **IC driver:** SSD1677 `[C]`
- **GxEPD2 support/driver:** Upstream `GxEPD2_426_GDEQ0426T82` (capped to 64 KB buffer with `MAX_HEIGHT`)
- **Adafruit_EPD support:** Upstream `ThinkInk_426_Grayscale4_GDEQ`
- **Good Display reference:** [GDEQ0426T82](https://www.good-display.com/product/435.html)
- **Sketches:**
  - `arduino/GxEPD2/EPD/GDEQ0426T82/Demo/`: GxEPD2 6-screen demo suite (`GxEPD2_426_GDEQ0426T82`, buffer capped to 64 KB).
  - `arduino/good_display/GDEQ0426T82_MacPaint/`: Direct SSD1677 register control with 48 KB canvas buffering and 18-byte partial window streaming (~0.45s per dot, zero ghosting).
  - `arduino/Adafruit_EPD/ThinkInk_GDEQ0426T82_MacPaint/`: Adafruit_EPD `ThinkInk_426_Grayscale4_GDEQ` benchmark (~1.5s per dot due to full 48 KB SPI buffer retransmissions).
  - `arduino/GxEPD2/EPD/GDEQ0426T82/MacPaint/`: GxEPD2 handwriting partial update demo with trailing dots redrawn in the paged loop to prevent ghosting (~0.5s per dot).

### Good Display 1.54inch Tri-Color e-Paper / GDEM0154Z90 (GDEH0154Z90)
- **Link to page:** https://www.good-display.com/product/436.html
- **Colors:** red, black, white
- **Resolution:** 200×200 · 2 bits per pixel
- **Full Refresh supported:** Yes (~15 s)
- **Partial Refresh supported:** No
- **IC driver:** SSD1681
- **GxEPD2 support/driver:** Upstream `GxEPD2_154_Z90c`
- **Adafruit_EPD support:** Upstream `ThinkInk_154_Tricolor_Z90`
- **CircuitPython support:** `adafruit_ssd1681.SSD1681`
- **Sketches and Scripts:**
  - `arduino/Adafruit_EPD/ThinkInk_tricolor/` (Adafruit_EPD banner and shapes test)
  - `arduino/Adafruit_EPD/ThinkInk_tricolor_image/` (Adafruit_EPD 200×200 tricolor image renderer)
  - `arduino/Adafruit_EPD/graphicstest/` (Adafruit_EPD graphics and text test)
  - `arduino/GxEPD2/EPD/GDEH0154Z90/Demo/` (GxEPD2 `GxEPD2_154_Z90c`)
  - `circuitpython/ssd1681_simpletest.py` (CircuitPython ruler test)
  - `circuitpython/ssd1681_image.py` (CircuitPython 200×200 bitmap renderer)

### Good Display 2.13inch 4-Color e-Paper / GDEY0213F51 (Adafruit 6373 / ZJY122250-0213AJH-E5)
- **Link to page:** https://www.seeedstudio.com/2-13-Quadruple-Color-ePaper-Display-with-122x250-Pixels-p-5779.html
- **Adafruit Product:** https://www.adafruit.com/product/6373
- **Colors:** red, yellow, black, white (4 native colors)
- **Resolution:** 250×122 · 2 bits per pixel
- **Full Refresh supported:** Yes (~15 s)
- **Partial Refresh supported:** No
- **IC driver:** JD79661
- **GxEPD2 support/driver:** Upstream `GxEPD2_213c_GDEY0213F51`
- **Adafruit_EPD support:** Upstream `ThinkInk_213_Quadcolor_AJHE5`
- **CircuitPython support:** `adafruit_jd79661.JD79661` and `adafruit_epd.jd79661`
- **Sketches and Scripts:**
  - `arduino/Adafruit_EPD/ThinkInk_quadcolor/` (Adafruit_EPD 4-color banner and shapes test)
  - `arduino/Adafruit_EPD/ThinkInk_quadcolor_image/` (Adafruit_EPD 250×122 4-color image renderer)
  - `arduino/GxEPD2/EPD/GDEY0213F51/Demo/` (GxEPD2 `GxEPD2_213c_GDEY0213F51`)
  - `circuitpython/epd_simpletest.py` (CircuitPython framebuf text and boxes)
  - `circuitpython/jd79661_simpletest.py` (CircuitPython ruler bitmap display)
  - `circuitpython/jd79661_image.py` (CircuitPython 250×122 bitmap renderer)

### Good Display 2.13inch Monochrome e-Paper / GDEM0213B74 (Adafruit 6383)
- **Link to page:** https://www.adafruit.com/product/6383
- **Colors:** black, white
- **Resolution:** 250×122 · 1 bit per pixel
- **Full Refresh supported:** Yes (~2 s)
- **Partial Refresh supported:** Yes (~0.3 s)
- **IC driver:** SSD1680
- **GxEPD2 support/driver:** Upstream `GxEPD2_213_B74`
- **Sketches:**
  - `arduino/GxEPD2/EPD/GDEM0213B74/Demo/` (GxEPD2 `GxEPD2_213_B74`)

### Good Display 3.7inch Monochrome e-Paper / GDEY037T03 (Adafruit 6395)
- **Link to page:** https://www.adafruit.com/product/6395
- **Colors:** black, white
- **Resolution:** 240×416 · 1 bit per pixel
- **Full Refresh supported:** Yes (~2 s)
- **Partial Refresh supported:** Yes (~0.3 s)
- **IC driver:** SSD1677
- **GxEPD2 support/driver:** Upstream `GxEPD2_370_GDEY037T03`
- **Sketches:**
  - `arduino/GxEPD2/EPD/GDEY037T03/Demo/` (GxEPD2 `GxEPD2_370_GDEY037T03`)

### Board Bringup and Peripheral Utilities
- `arduino/Blink/`: Onboard red LED test toggling GPIO13 (`LED_BUILTIN`).
- `arduino/RGBlink/`: Onboard NeoPixel test cycling red, green, and blue using GPIO20 (data) and GPIO21 (power gate).
- `arduino/GxEPD2/GxEPD2_ThinkInk_TriColor/`: Generic 3-color GxEPD2 demo template for the Feather ThinkInk.
- `arduino/GxEPD2/GxEPD2_ThinkInk_TriColor_Image/`: Generic 3-color bitmap template for GxEPD2.
- `arduino/GxEPD2/GxEPD2_ThinkInk_QuadColor/`: Generic 4-color GxEPD2 demo template for the Feather ThinkInk.
- `arduino/GxEPD2/GxEPD2_ThinkInk_Image/`: Generic monochrome bitmap template for GxEPD2.
- `circuitpython/rgblink.py`: Blinks onboard NeoPixel red and green.
- `circuitpython/neopixel_rgb.py`: Basic color cycle on onboard NeoPixel.
- `circuitpython/neopixel_colorwheel.py`: Rainbow cycle on onboard NeoPixel.
- `circuitpython/neopixel_led_animation.py`: NeoPixel animation library demo.

### Good Display 2.9inch 4-Color e-Paper / GDEY029F52
- **Link to page:** https://www.good-display.com/product/742.html
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 296×128 (128×296 native raster) · 2 bits per pixel
- **Full Refresh supported:** Yes (~16 s)
- **Fast Refresh supported:** Yes (~11 s)
- **Partial Refresh supported:** No
- **IC driver:** JD79661
- **GxEPD2 support/driver:** Not in GxEPD2 upstream; local class `GxEPD2_290c_GDEY029F52` in the demo folder
- **Adafruit_EPD support:** Not upstream; local class `ThinkInk_290_Quadcolor_GDEY029F52` subclassing `Adafruit_JD79661` with Good Display's init table (PSR `0x0F 0x29`)
- **Notes:** Not the same panel as GDEY029F51H (168×384, JD79667). Waveshare's current 2.9inch e-Paper (G) is this same 296×128 glass.
- **Good Display reference:** [GDEY029F52](https://www.good-display.com/product/742.html)
- **Waveshare page:** https://www.waveshare.com/2.9inch-e-paper-module-g.htm
- **Sketches:**
  - `arduino/Waveshare_2in9g/` (Waveshare vendor driver)
  - `arduino/Adafruit_EPD/ThinkInk_GDEY029F52/` (Adafruit_EPD with local `ThinkInk_290_Quadcolor_GDEY029F52`)
  - `arduino/GxEPD2/EPD/GDEY029F52/Demo/` (GxEPD2 with local `GxEPD2_290c_GDEY029F52`)
  - `arduino/good_display/GDEY029F52/` (Good Display vendor sample)
- **Verified on hardware:** all four sketches on the Feather RP2040 ThinkInk.

### Good Display 2.9inch 4-Color e-Paper / GDEY029F51H
- **Link to page:** https://www.good-display.com/product/464.html
- **Colors:** black, white, yellow, red (4 native colors)
- **Resolution:** 384×168 (168×384 native raster) · 2 bits per pixel (16,128-byte framebuffer)
- **Full Refresh supported:** Yes (~16 s)
- **Fast Refresh supported:** No (vendor sample provides full update only)
- **Partial Refresh supported:** No
- **IC driver:** JD79667 (BUSY active LOW: 0 = busy, 1 = ready)
- **GxEPD2 support/driver:** Upstream `GxEPD2_290c_GDEY029F51H`
- **Adafruit_EPD support:** Local class `ThinkInk_290_Quadcolor_GDEY029F51H` subclassing `Adafruit_JD79667` with Good Display's TRES 168×384 init (`0x00, 0xA8, 0x01, 0x80`) instead of Adafruit's default 180×384 table
- **Notes:** Distinct from GDEY029F52 (296×128, JD79661). Waveshare has no 168×384 2.9inch 4-color driver. Unit on hand: `FPC-H016 23.09.26`, sticker `029SW-F51H-B2`, lot `N9B8401`.
- **FPC Hardware Adapter Required:** Unlike `GDEY029F52` (front-side gold contacts), `GDEY029F51H` (`FPC-H016`) puts its gold contacts on the **rear (sticker) face** of the flex tail, while the Feather RP2040 ThinkInk's 24-pin ZIF socket is **top-contact only**. Inserting the panel directly face-up leaves all pins open-circuit; flipping it face-down reverses pins 1..24 (do not do this). Connect through a **24-pin 0.5 mm Type-D (opposite-side) FFC cable** ([Adafruit 6384](https://www.adafruit.com/product/6384)) and a straight-through 24-pin inline coupler ([Adafruit 4524](https://www.adafruit.com/product/4524), oriented with internal contacts facing down) so Pin 1 stays on Pin 1 and the Feather end enters contacts-up. A Type-A (same-side) extension cable will not bridge it.
- **Good Display reference:** [GDEY029F51H](https://www.good-display.com/product/464.html)
- **Sketches:**
  - `arduino/Adafruit_EPD/ThinkInk_GDEY029F51H/` (Adafruit_EPD with local `ThinkInk_290_Quadcolor_GDEY029F51H`)
  - `arduino/GxEPD2/EPD/GDEY029F51H/Demo/` (GxEPD2 `GxEPD2_290c_GDEY029F51H`, 6-screen demo)
  - `arduino/good_display/GDEY029F51H/` (Good Display `AU-GDEY029F51H-20230712` vendor sample)
- **Status:** Compiled for Feather RP2040 ThinkInk; pending hardware verification on this board with a Type-D FFC adapter (all three driver paths verified on XIAO MG24 using Seeed's dual-contact 24-pin ZIF).

### Good Display 4.2inch e-Paper (monochrome, 400×300) / GDEY042T81
- **Link to page:** https://www.good-display.com/product/386.html
- **Waveshare page:** https://www.waveshare.com/4.2inch-e-paper-module.htm (4.2inch e-Paper Module V2, same glass)
- **Colors:** black, white (supports 4-level grayscale)
- **Resolution:** 400×300 · grayscale levels: 4
- **Full Refresh supported:** Yes (~2 s)
- **Fast Refresh supported:** Yes (1.0 s - 1.5 s)
- **Partial Refresh supported:** Yes (~0.3 s)
- **IC driver:** SSD1683 (BUSY active HIGH)
- **GxEPD2 support/driver:** Upstream `GxEPD2_420_GDEY042T81`
- **Adafruit_EPD support:** Upstream `ThinkInk_420_Grayscale4_MFGN`
- **Good Display reference:** [GDEY042T81](https://www.good-display.com/product/386.html)
- **Sketches:**
  - `arduino/Waveshare_4in2/` (Waveshare `epd4in2_V2` vendor driver: 2-gray, partial refresh, 4-gray)
  - `arduino/Adafruit_EPD/ThinkInk_GDEY042T81/` (Adafruit_EPD `ThinkInk_420_Grayscale4_MFGN`, 4-level grayscale)
  - `arduino/GxEPD2/EPD/GDEY042T81/Demo/` (GxEPD2 `GxEPD2_420_GDEY042T81`, 6-screen demo)
  - `arduino/good_display/GDEY042T81/` (Good Display vendor sample)
- **Verified on hardware:** all four sketches on the Feather RP2040 ThinkInk.

### Good Display 7.5inch e-Paper (monochrome, 800×480) / GDEY075T7
- **Good Display reference:** [GDEY075T7](https://www.good-display.com/product/396.html)
- **Waveshare page:** https://www.waveshare.com/7.5inch-e-paper.htm (7.5inch e-Paper V2, same 800×480 UC8179 interface)
- **Alias unit:** Seeed Studio SKU 104990861 (SeekInk/HINK `T075A04` rev A0, `HINK-T075A04-A0`, UC8179)
- **Colors:** black, white (supports 4-level grayscale via Good Display sample)
- **Resolution:** 800×480 · 1 bit per pixel (48,000-byte framebuffer)
- **Full Refresh supported:** Yes (~3 s spec; ~1.58 s measured on GxEPD2)
- **Fast Refresh supported:** Yes (~1.5 s)
- **Partial Refresh supported:** Yes (~0.3 s)
- **IC driver:** UC8179 (BUSY active LOW: 0 = busy, 1 = ready)
- **GxEPD2 support/driver:** Upstream `GxEPD2_750_GDEY075T7`
- **Adafruit_EPD support:** Upstream `ThinkInk_750_Mono_AAAMFGN`
- **Sketches:**
  - `arduino/Waveshare_7in5_V2/` (Waveshare `epd7in5_V2` Arduino_R4 vendor driver using factory OTP waveform, 40 s BUSY timeout)
  - `arduino/Adafruit_EPD/ThinkInk_GDEY075T7/` (Adafruit_EPD `ThinkInk_750_Mono_AAAMFGN`, banner/typography and geometry screens)
  - `arduino/GxEPD2/EPD/GDEY075T7/Demo/` (GxEPD2 `GxEPD2_750_GDEY075T7`, 6-screen demo)
  - `arduino/good_display/GDEY075T7/` (Good Display `A32-GDEY075T7-FP4G-20241217` vendor sample: full, fast, 4-gray, partial clock)
- **Verified on hardware:** all four sketches on the Feather RP2040 ThinkInk.
