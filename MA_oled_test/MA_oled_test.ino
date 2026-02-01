//NOTE-- this code is written for esp32 devkitv4, i have included the libraries accordingly, if compiling select esp32 dev module,thanks:)
#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128 
#define SCREEN_HEIGHT 64 
#define ORelay_RESET     -1 
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, ORelay_RESET);

void setup(){
Serial.begin(115200);
display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
delay(2000);
display.clearDisplay();
}

void loop(){
//lighting up all the pixels here
display.clearDisplay(); 
display.drawRect(0, 0, 128, 64, SSD1306_WHITE);
delay(3000);
//clearing it for a second
display.clearDisplay();
delay(1000);
}