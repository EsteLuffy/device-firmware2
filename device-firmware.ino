#include "core/WifiManage.h"
#include "core/HttpManage.h"
#include "core/WifiManage.cpp"
#include "core/HttpManage.cpp"


const char* WIFI_SSID = "LLMThings-IoT";
const char* WIFI_PASSWORD = "llmthings2026";

void setup() {
  Serial.begin(115200);

 
  connectWifi(WIFI_SSID, WIFI_PASSWORD);
  setupHttpServer();
}
void loop() {
  handleHttpClient();
}