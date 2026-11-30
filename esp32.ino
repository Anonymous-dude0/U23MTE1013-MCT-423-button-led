const int button = 4;
const int led = 18;
bool ledOn = false;
bool lastState = HIGH;

void setup() {
  pinMode(button, INPUT_PULLUP); // button reads HIGH until pressed
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);        // start with LED off
}

void loop() {
  bool state = digitalRead(button);

  // true only at the moment the button is pressed
  if (lastState == HIGH && state == LOW) {
    ledOn = !ledOn;              // switch ON to OFF, or OFF to ON
    digitalWrite(led, ledOn);
  }

  lastState = state;             // remember for the next check
  delay(50);                     // ignore button bounce
}