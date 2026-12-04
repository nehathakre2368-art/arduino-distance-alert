# Arduino Distance Alert Light 🚦

A simple Arduino project that uses an ultrasonic sensor to detect how close an object is. A green LED stays on when nothing is near, and a red LED turns on when something comes within 15 cm.

## Components Used
- Arduino Uno R3
- HC-SR04 ultrasonic sensor
- 1 green LED and 1 red LED (5mm)
- 2 resistors
- Breadboard
- Jumper wires

## Wiring
| Component | Arduino Pin |
|-----------|-------------|
| Ultrasonic VCC | 5V |
| Ultrasonic GND | GND |
| Ultrasonic Trig | Pin 9 |
| Ultrasonic Echo | Pin 10 |
| Green LED (via resistor) | Pin 3 |
| Red LED (via resistor) | Pin 4 |

LED short legs (cathodes) go to GND.

## How It Works
1. The Arduino sends an ultrasonic pulse from the Trig pin.
2. The sensor listens for the echo and the Arduino measures how long it takes.
3. The time is converted into distance in cm.
4. If the distance is less than 15 cm, the red LED turns on. Otherwise, the green LED stays on.

The distance is also printed to the Serial Monitor (9600 baud) for testing.

## Code
See [Distance_alert_light.ino](Distance_alert_light.ino).

## Demo
![Photo 1](distance-alert-light-photo1.jpeg)
![Photo 2](distance-alert-light-photo2.jpeg)
![Photo 3](distance-alert-light-photo3.jpeg)

Video: [distance-alert-light-video.mp4](distance-alert-light-video.mp4)

## How to Run
1. Build the circuit as shown in the wiring table.
2. Open `Distance_alert_light.ino` in Arduino IDE.
3. Select **Tools → Board → Arduino Uno** and the correct COM port.
4. Click **Upload**.
5. Move your hand in front of the sensor to see the LEDs change.# arduino-distance-alert

Made by [ Neha Thakre]
[ VIT Pune]
