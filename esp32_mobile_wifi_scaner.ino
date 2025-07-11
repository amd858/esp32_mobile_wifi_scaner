#include <WiFi.h>

void setup() {
  Serial.begin(115200);
  Serial.println("Starting WiFi scan...");
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);
}

void loop() {
  Serial.println("Scanning...");
  int n = WiFi.scanNetworks(false, true);  // `true` shows hidden SSIDs

  if (n == 0) {
    Serial.println("No networks found");
  } else {
    Serial.println("Networks found:");
    for (int i = 0; i < n; ++i) {
      Serial.print(i + 1);
      Serial.print(": ");
      Serial.print(WiFi.SSID(i));
      Serial.print(" | BSSID: ");
      Serial.print(WiFi.BSSIDstr(i));
      Serial.print(" | RSSI: ");
      Serial.println(WiFi.RSSI(i));
      delay(1000);
    }
  }
  delay(15000);  // Scan every 15 seconds
}
