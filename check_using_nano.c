/*
Component	Connect to Nucleo	Purpose
3.3V	3V3 pin	Voltage supply
Known resistor (120 Ω) – one end	3V3	Voltage divider supply
Known resistor (120 Ω) – other end	A0	Analogue measurement point
Unknown resistor – one end	A0	Resistance being measured
Unknown resistor – other end	GND	Ground reference
*/


const float KNOWN = 120.0;   // change to your resistor's value in ohms

void setup() {
  Serial.begin(9600);
  // pinMode(A0, INPUT_PULLUP); /*activate for checking connections*/
}

void loop1() {

  // checks solder connections
  Serial.println(analogRead(A0) < 20 ? "CONNECTED" : "open");
  delay(1000);
}

void loop() {

  // calculates and displays resistance
  int r = analogRead(A0);
  if (r > 1000) Serial.println("open");
  else Serial.println(KNOWN * r / (1023.0 - r));   // ohms
  delay(500);
}
