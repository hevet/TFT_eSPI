#define ILI9488_DRIVER

#define TFT_MOSI 18
#define TFT_MISO 2
#define TFT_SCLK 17
#define TFT_CS   8
#define TFT_DC   12
#define TFT_RST  -1
#define TFT_BL   10
//#define TFT_BACKLIGHT_ON HIGH

#define USE_HSPI_PORT

//#define TFT_WIDTH  240
//#define TFT_HEIGHT 320

// Czcionki (opcjonalnie)
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF

// SPI speed
#define SPI_FREQUENCY  40000000
#define SPI_READ_FREQUENCY 20000000
