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
//displaying the upward arrow here
display.clearDisplay(); 
display.drawLine(64, 60, 64, 28, SSD1306_WHITE);
display.drawLine(64, 28, 52, 12, SSD1306_WHITE);
display.drawLine(64, 28, 76, 12, SSD1306_WHITE);
display.display();
delay(2000);
//Displaying the downward arrow here
display.clearDisplay();
display.drawLine(64, 4, 64, 36, SSD1306_WHITE);
display.drawLine(64, 36, 52, 52, SSD1306_WHITE);
display.drawLine(64, 36, 76, 52, SSD1306_WHITE);
display.display();
delay(2000);
}