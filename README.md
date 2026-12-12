# Smart Parking Indicator Using Ultrasonic Sensors

## Project Overview
This project implements a Smart Parking Indicator using an Arduino UNO and three HC-SR04 ultrasonic sensors. It automatically detects vehicles in parking slots and indicates their availability using red and green LEDs.

## Components Used
- Arduino UNO
- 3 × HC-SR04 Ultrasonic Sensors
- 3 × Red LEDs
- 3 × Green LEDs
- 6 × 220Ω Resistors
- Jumper Wires

## Working Principle
Each ultrasonic sensor measures the distance between the sensor and a vehicle.

- Distance ≤ 15 cm: Slot OCCUPIED (Red LED ON).
- Distance > 15 cm: Slot FREE (Green LED ON).

The Arduino continuously monitors all three parking slots and displays the available and occupied slot counts through the Serial Monitor.

## Software
- Wokwi Simulator
- Arduino IDE
- Embedded C/C++

## Applications
- Shopping mall parking areas
- College parking facilities
- Office parking management
- Smart city infrastructure

## Conclusion
This project demonstrates how ultrasonic sensors and embedded systems can be used to develop an automated parking availability monitoring system.
