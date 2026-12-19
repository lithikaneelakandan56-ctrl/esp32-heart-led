## ESP32 Blinking LED Heart

A creative electronics project built using an **ESP32 microcontroller and 10 individual LEDs** arranged in a heart shape. The project combines basic electronics, GPIO programming, and LED animations to create a colourful blinking heart.

Project Overview

The ESP32 controls 10 LEDs independently through GPIO pins. Each LED is connected using a current-limiting resistor, creating a heart-shaped LED arrangement.

The project demonstrates how a microcontroller can control multiple LEDs to produce different lighting patterns and animations.

## Components Required

| Component | Quantity |
|---|---:|
| ESP32 DevKit V1 (38-pin) | 1 |
| Red LEDs | 5 |
| Yellow LEDs | 2 |
| Green LEDs | 2 |
| Blue LED | 1 |
| 220Ω Resistors | 10 |
| Breadboard | 1 |
| Male-to-Male Jumper Wires | As required |
| USB Cable | 1 |

 ## Circuit Connections

Each LED is connected to an ESP32 GPIO pin through an individual 220Ω resistor.

| LED | GPIO Pin |
|---|---:|
| Red LED 1 | GPIO 13 |
| Red LED 2 | GPIO 14 |
| Red LED 3 | GPIO 16 |
| Red LED 4 | GPIO 17 |
| Red LED 5 | GPIO 18 |
| Yellow LED 1 | GPIO 19 |
| Yellow LED 2 | GPIO 21 |
| Green LED 1 | GPIO 25 |
| Green LED 2 | GPIO 26 |
| Blue LED 1 | GPIO 27 |

**Ground Connection:**
- All LED cathodes (short legs) are connected to a common ground rail.
- The common ground rail is connected to the ESP32 GND pin.
- Each LED has its own 220Ω current-limiting resistor.

## Technologies Used

- ESP32
- Arduino IDE
- Embedded C/C++
- GPIO Digital Output
- Basic Electronics

##  Working Principle

1. The ESP32 initializes the 10 GPIO pins as output pins.
2. Each GPIO controls an individual LED.
3. LEDs turn ON and OFF according to the programmed sequence.
4. Different timing patterns can be implemented to create blinking and heartbeat animations.

##  Getting Started

### 1. Hardware Setup
Connect the 10 LEDs to the ESP32 according to the GPIO connection table.

### 2. Software Setup
- Install Arduino IDE.
- Install ESP32 board support.
- Select **ESP32 Dev Module**.
- Select the correct COM port.

### 3. Upload the Code
Open the Arduino sketch, connect the ESP32 using USB, and upload the program.

##  Features

- Heart-shaped LED arrangement.
- Independent control of 10 LEDs.
- Multiple LED colour combinations.
- Programmable blinking patterns.
- Expandable with custom heartbeat animations.

##  Learning Outcomes

- Understanding ESP32 GPIO pins.
- Learning LED polarity and resistor connections.
- Building breadboard circuits.
- Writing embedded C++ programs.
- Understanding digital output control.
- Developing basic hardware prototyping skills.

## Future Improvements

- Smooth heartbeat animation.
- Multiple lighting modes.
- Touch-controlled LED effects.
- Customizable blinking speed.
- Decorative enclosure for the LED heart.

## Author

**Lithika Neelakandan**

GitHub: [@lithikaneelakandan56-ctrl](https://github.com/lithikaneelakandan56-ctrl)

---

⭐ If you like this project, consider giving the repository a star!
