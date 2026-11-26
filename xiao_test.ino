void setup() {
  Serial.begin(115200);
  pinMode(10, OUTPUT); // D10 (GPIO10), ако вържете външен LED
}

void loop() {
  Serial.println("XIAO ESP32-C3 raboti!");
  digitalWrite(10, HIGH);
  delay(500);
  digitalWrite(10, LOW);
  delay(500);
}