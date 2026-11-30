#include "tools.h"

#define SCREEN_PIXELS	(SCREEN_WIDTH*SCREEN_HEIGHT)
#define SCREEN_SIZE		(SCREEN_PIXELS*2)
#define CONTRAST_MIN	0x60
#define CONTRAST_MAX	0xC0

#define rgb2gs(r,g,b)	(((~((((r)*30+(g)*59+(b)*11)/100)>>4))&0b1111)<<1)
#define rgb565(r,g,b)	((((r)<<8)&0xf800)|(((g)<<3)&0x07e0)|((b)>>3))

unsigned int getContrast();
uint16_t* getScreen();
uint8_t screenType();
void setScreen(uint16_t* buf);
void initScreen();
void startScreen();
void stopScreen();
unsigned int setContrast(unsigned int level);
void switchScrOffOn(uint8_t s);
void setBufPixel(uint16_t* buf, uint16_t x, uint16_t y, uint16_t color);
void setBufPixelRGB(uint16_t* buf, uint16_t x, uint16_t y, uint8_t r, uint8_t g, uint8_t b);
void clrBuf(uint16_t* buf);
void clrBufBox(uint16_t* buf, uint16_t x, uint16_t y, uint16_t w, uint16_t h);
void drwBufHoriz(uint16_t* buf, uint16_t y, uint16_t x1, uint16_t x2);
void drwBufVert(uint16_t* buf, uint16_t x, uint16_t y1, uint16_t y2);
void drwBufBox(uint16_t* buf, uint16_t x1, uint16_t y1, uint16_t x2, uint16_t y2);
void drawBufFullBox(uint16_t* buf, uint16_t x1, uint16_t y1, uint16_t x2, uint16_t y2);
void setCurColorRGB(uint8_t r, uint8_t g, uint8_t b);
void drwBufStr(uint16_t* buf, uint16_t x, uint16_t y, char* str, uint8_t ret, uint8_t trsp);
void putBufChar(uint16_t* buf, uint16_t x, uint16_t y, char ch, uint8_t trsp);
void dispBufImgRGB(uint16_t* buf, int16_t xoff, int16_t yoff, uint8_t* img, uint16_t width, uint16_t height, uint8_t border);
void convertRGB565toGS(uint8_t* sscreen, uint16_t w, uint16_t h);
void convertRGB565320to240(uint8_t* buffer);
void convertRGB565(uint8_t* buffer, uint8_t buf_type);