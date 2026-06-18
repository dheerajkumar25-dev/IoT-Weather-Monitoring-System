#include <DHTesp.h>

DHTesp dht;

void setup() {
  Serial.begin(115200);
  dht.setup(15, DHTesp::DHT22);

  Serial.println("================================");
  Serial.println(" IoT Weather Monitoring System ");
  Serial.println("================================");
}

void loop() {

  TempAndHumidity data = dht.getTempAndHumidity();

  float temp = data.temperature;
  float hum = data.humidity;

  Serial.print("Temperature : ");
  Serial.print(temp);
  Serial.println(" C");

  Serial.print("Humidity    : ");
  Serial.print(hum);
  Serial.println(" %");

  if(temp > 35) {
    Serial.println("STATUS : HIGH TEMPERATURE ALERT");
  }
  else {
    Serial.println("STATUS : NORMAL");
  }

  Serial.println("--------------------------------");

  delay(2000);
}
