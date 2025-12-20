#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SPI.h>

#define LED 5

TFT_eSPI tft = TFT_eSPI(); /* TFT instance screenWidth, screenHeight */
// the actual data for your display can be acquired using
// the Generic -> Touch_calibrate example from the TFT_eSPI library
uint16_t calData[5] = { 412, 3388, 380, 3303, 3 };


void setup()
{
  Serial.begin( 115200 );

  pinMode(LED, OUTPUT);
  digitalWrite(LED, LOW);

  tft.begin();          /* TFT init */
  tft.setRotation(1); /* Landscape orientation, flipped */

  /*Set the touchscreen calibration data,
    the actual data for your display can be acquired using
    the Generic -> Touch_calibrate example from the TFT_eSPI library*/
  tft.setTouch(calData);
  
  tft.fillScreen(TFT_RED);
  delay(1000);
  tft.fillScreen(TFT_YELLOW);
  delay(1000);
  tft.fillScreen(TFT_BLUE);
  delay(1000);
  tft.fillScreen(TFT_GREEN);
  delay(1000);
  tft.fillScreen(TFT_BLACK);
  tft.fillCircle(30, 30, 30, TFT_RED);
  tft.fillCircle(30, 280, 30, TFT_RED);
  tft.fillCircle(448, 30, 30, TFT_RED);
  tft.fillCircle(448, 280, 30, TFT_RED);
  tft.fillTriangle(240, 140, 190, 190, 290, 190, TFT_GOLD);
  tft.fillRectHGradient(190, 190, 100, 50, TFT_CYAN, TFT_GREEN);
  tft.setTextFont(2);
  tft.setCursor(120, 60);
  tft.setTextSize(2);
  tft.println("Experimenters' Corner");
  tft.setCursor(160, 90);
  tft.setTextSize(1);
  tft.setTextColor(TFT_GREEN);
  tft.println("Elecrow RP2040 CrowPanel");

  Serial.println("drawing done");
}

void loop()
{
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);
  delay(1000);
}



