// ESP32 + DHT22 + MQTT (ajuste Wi-Fi e broker)
#include <WiFi.h>
#include <PubSubClient.h>
#include <DHT.h>
const char* SSID = "SUA_REDE"; const char* SENHA = "SUA_SENHA"; const char* BROKER = "broker.hivemq.com";
DHT dht(4, DHT22); WiFiClient esp; PubSubClient mqtt(esp);
void callback(char* topico, byte* msg, unsigned int tam) {
  if (String(topico) == "casa/sala/led") digitalWrite(2, msg[0] == '1' ? HIGH : LOW);
}
void setup() {
  pinMode(2, OUTPUT); dht.begin(); WiFi.begin(SSID, SENHA);
  while (WiFi.status() != WL_CONNECTED) delay(300);
  mqtt.setServer(BROKER, 1883); mqtt.setCallback(callback);
}
void loop() {
  if (!mqtt.connected()) { mqtt.connect("esp32-bruno"); mqtt.subscribe("casa/sala/led"); }
  mqtt.loop();
  static unsigned long ult = 0;
  if (millis() - ult > 10000) { ult = millis();
    mqtt.publish("casa/sala/temperatura", String(dht.readTemperature(), 1).c_str());
    mqtt.publish("casa/sala/umidade", String(dht.readHumidity(), 1).c_str());
  }
}
