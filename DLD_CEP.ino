const int clkPin = 2;

void pulseClock() {
  digitalWrite(clkPin, HIGH);
  delay(5000);

  digitalWrite(clkPin, LOW);
  delay(3000);

  Serial.println("Clock pulse generated.");
}

void setup() {
  Serial.begin(9600);

  pinMode(clkPin, OUTPUT);
  digitalWrite(clkPin, LOW);

  Serial.println("===== FSM CLOCK CONTROLLER =====");
  Serial.println("C = Generate clock pulse");
  Serial.println("================================");
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();

    if (command == 'C' || command == 'c') {
      pulseClock();
    }
  }
}