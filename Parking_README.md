# Reverse Car Parking System

An Arduino UNO prototype that measures the distance to an obstacle with an HC-SR04 ultrasonic sensor and warns with LEDs and a buzzer.

## Warning Levels

| Distance | LED | Buzzer |
|---|---|---|
| More than 50 cm | Green | Silent |
| Over 20 cm, up to 50 cm | Yellow | Slow beep |
| 20 cm or less | Red | Fast beep |

If no echo is received, the program uses 999 cm and shows green. Green therefore does not guarantee that the path is clear.

## Components

- Arduino UNO
- HC-SR04 ultrasonic sensor
- Green, yellow and red LEDs
- 3 x 220 ohm resistors
- Buzzer
- Breadboard, connecting wires, USB cable

## Connections

| Component pin | Arduino UNO |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | D9 |
| HC-SR04 ECHO | D10 |
| Green LED (via 220 ohm) | D2 |
| Yellow LED (via 220 ohm) | D3 |
| Red LED (via 220 ohm) | D4 |
| Buzzer positive | D5 |
| LED cathodes, buzzer negative | GND |

Use a driver if your buzzer draws more current than an Arduino pin can safely supply.

## How to Run

1. Open `Reverse_Parking_System/Reverse_Parking_System.ino` in the Arduino IDE.
2. Select **Arduino Uno** and the correct port, then upload.
3. Open the Serial Monitor at 9600 baud.
4. Move an object in front of the sensor and watch the LEDs and buzzer.

## Limitations

- One sensor covers only a limited area.
- Readings vary with the target's size, surface and angle.
- Educational prototype only. It is not a certified automotive safety device.

## Future Scope

LCD/OLED display, more sensors, weather-resistant enclosure and a proper buzzer driver.
