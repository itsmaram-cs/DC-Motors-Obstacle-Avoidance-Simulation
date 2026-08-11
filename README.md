# DC Motors and Obstacle Avoidance Simulation

![Tinkercad Circuit](circuits.tin.png)

## Project Description

This project was created using Tinkercad Circuits.

The simulation controls four DC motors using two L293D motor drivers and an Arduino Uno.

The project includes two main parts.

### Part 1: Motor Control

The four DC motors perform the following sequence:

- Move forward for 30 seconds.
- Move backward for 60 seconds.
- Turn right and left alternately for 60 seconds.

### Part 2: Obstacle Detection

An ultrasonic sensor and a servo motor were added to the circuit.

When the ultrasonic sensor detects an obstacle at a distance of 10 cm or less:

- The DC motors stop.
- The servo motor moves to scan/change direction.
- The system changes its movement direction to avoid the obstacle.

## Components

- Arduino Uno R3
- 4 DC Motors
- 2 L293D Motor Drivers
- Ultrasonic Sensor
- Servo Motor
- Breadboard

## Files

- dazzling_juttuli1.ino - Arduino code
- Dazzling Juttuli.brd - Tinkercad circuit board file
- Dazzling Juttuli.pdf - Circuit schematic
- bom.csv - Bill of materials
- circuits.tin.png - Tinkercad simulation screenshot

## Simulation Demo

A short demonstration of the complete simulation, including motor movement and obstacle detection.

[▶ Watch Simulation Demo](simulation-demo.mp4)
