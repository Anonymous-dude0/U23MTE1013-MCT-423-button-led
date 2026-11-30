const int button = 7;
const int led = 10;
bool ledOn = false;
bool lastState = HIGH;

void setup() {
  pinMode(button, INPUT_PULLUP); // HIGH until pressed
  pinMode(led, OUTPUT);
}

void loop() {
  bool state = digitalRead(button);
  if (lastState == HIGH && state == LOW) {
    ledOn = !ledOn;              // each press toggles LED
    digitalWrite(led, ledOn);
  }
  lastState = state;
  delay(50);                     // debounce
}