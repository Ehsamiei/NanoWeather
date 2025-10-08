#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include <DHT.h>
#include <Wire.h>

// --- DHT11 Settings ---
#define DHTPIN 2          
#define DHTTYPE DHT11    
DHT dht(DHTPIN, DHTTYPE);

// --- OLED Settings ---
#define SCREEN_WIDTH 128  
#define SCREEN_HEIGHT 64 
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Thermometer (circle bulb + tube)
const unsigned char thermometer_icon [] PROGMEM = {
  0x03, 0xC0, 0x07, 0xE0,
  0x06, 0x60, 0x06, 0x60,
  0x06, 0x60, 0x06, 0x60,
  0x06, 0x60, 0x06, 0x60,
  0x06, 0x60, 0x07, 0xE0,
  0x03, 0xC0, 0x03, 0xC0,
  0x07, 0xE0, 0x0F, 0xF0,
  0x0F, 0xF0, 0x07, 0xE0
};

// Water droplet (drop shape)
const unsigned char droplet_icon [] PROGMEM = {
  0x01, 0x80, 0x03, 0xC0,
  0x07, 0xE0, 0x0F, 0xF0,
  0x1E, 0x78, 0x1C, 0x38,
  0x38, 0x1C, 0x38, 0x1C,
  0x70, 0x0E, 0x70, 0x0E,
  0x70, 0x0E, 0x38, 0x1C,
  0x3C, 0x3C, 0x1F, 0xF8,
  0x0F, 0xF0, 0x07, 0xE0
};

void setup() {
  Serial.begin(9600);
  dht.begin();

  // Initialize OLED
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;); 
  }
  display.clearDisplay();

  // If you want to flip the screen upside-down → uncomment:
  // display.setRotation(2);

  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(3);
  display.setCursor(10, 25);
  display.println("ESICO");
  display.display();
  delay(2000);
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature(); // Celsius

  if (isnan(h) || isnan(t)) {
    Serial.println(F("Failed to read from DHT sensor!"));
    return;
  }

 
  Serial.print("Humidity: ");
  Serial.print(h);
  Serial.print(" %\t");
  Serial.print("Temp: ");
  Serial.print(t);
  Serial.println(" *C");


  display.clearDisplay();


  display.drawBitmap(0, 0, thermometer_icon, 16, 16, SSD1306_WHITE);
  display.setCursor(25, 0);
  display.setTextSize(2);
  display.print(t, 1);
  display.print((char)247); // degree symbol
  display.print("C");


  display.drawBitmap(0, 40, droplet_icon, 16, 16, SSD1306_WHITE);
  display.setCursor(25, 40);
  display.setTextSize(2);
  display.print(h, 0);
  display.print("%");

  display.display();

  delay(2000);
}
