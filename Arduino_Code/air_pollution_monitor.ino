#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11
#define MQ135 A0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("Air Pollution Monitoring System Using IoT");
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int airQuality = analogRead(MQ135);

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" °C | Humidity: ");
  Serial.print(humidity);
  Serial.print(" % | Air Quality: ");
  Serial.println(airQuality);

  if (airQuality > 700) {
    Serial.println("Status: High Pollution Detected");
  } else {
    Serial.println("Status: Air Quality Normal");
  }

  Serial.println("-----------------------------");
  delay(2000);
}