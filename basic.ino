void setup() {
  pinMode(13, OUTPUT); // Set pin LED
}

void loop() {
  digitalWrite(13, HIGH); // LED nyala
  delay(1000);
  digitalWrite(13, LOW);  // LED mati
  delay(1000);
}
