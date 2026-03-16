#include <DHT.h>
#include <DHT_U.h>

 #define DHTPIN 8
 #define DHTTYPE DHT11

 DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // put your setup code here, to run once:

 Serial.begin(9600);
 dht.begin();

}

void loop() {
  // put your main code here, to run repeatedly:

 delay(2000);
 float h = dht.readHumidity();
 float t = dht.readTemperature();

 Serial.print("humedad: ");
 Serial.print(h);
 Serial.print("%  temperatura: ");
 Serial.print(t);
 Serial.println("C");

}
