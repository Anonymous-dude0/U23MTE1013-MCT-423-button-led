# MCT423: Button-Controlled LED with Arduino Uno and ESP32

Input and output control using a push button and an LED, simulated in [Wokwi](https://wokwi.com/).

## Author

- **Name:** Lawal Mohammad Lawal
- **Matric No.:** U23MTE1013
- **Course:** MCT423, Artificial Intelligence
- **Department:** Mechatronics Engineering, Air Force Institute of Technology, Kaduna

## Overview

The push button is a digital input and the LED is a digital output. The microcontroller reads the button pin and switches the LED according to the value it reads. The same logic runs on both boards.

This is rule-based digital control. It does not include a machine-learning model.

## Components

- Arduino Uno or ESP32 development board
- Push button
- Red LED
- 1 kΩ resistor
- Connecting wires and ground

## Wiring

| Connection | Arduino Uno | ESP32 |
|---|---|---|
| Push button, side 1 | Digital pin 3 | GPIO 4 |
| Push button, side 2 | GND | GND |
| LED anode, through 1 kΩ resistor | Digital pin 5 | GPIO 5 |
| LED cathode | GND | GND |

## Code

### Arduino Uno

```cpp
void setup() {
  pinMode(5, OUTPUT);
  pinMode(3, INPUT);

  digitalWrite(5, LOW);
}

void loop() {
  int btnstate = digitalRead(3);
  if (btnstate == LOW) {
    digitalWrite(5, HIGH);
  }
  else {
    digitalWrite(5, LOW);
  }
}
```

### ESP32

```cpp
void setup() {
  pinMode(5, OUTPUT);
  pinMode(4, INPUT);

  digitalWrite(5, LOW);
}

void loop() {
  int btnstate = digitalRead(4);
  if (btnstate == LOW) {
    digitalWrite(5, HIGH);
  }
  else {
    digitalWrite(5, LOW);
  }
}
```

## How to Run

1. Open [Wokwi](https://wokwi.com/) and create a new Arduino Uno or ESP32 project.
2. Paste the matching code into `sketch.ino`.
3. Add the components with the **+** button.
4. Wire them as shown in the table above.
5. Click the green play button.
6. Press and release the push button and watch the LED.

## Expected Behaviour

| Input pin reading | LED |
|---|---|
| LOW (button pressed) | ON |
| HIGH | OFF |

## Known Limitation

The input pin is set as `INPUT` without a pull-up or pull-down resistor, so it floats when the button is released and the LED may behave unpredictably. Changing `INPUT` to `INPUT_PULLUP` keeps the pin HIGH until the button is pressed. The wiring stays the same.
