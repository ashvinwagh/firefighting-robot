# firefighting-robot
Arduino-based firefighting robot featuring flame detection, Bluetooth-controlled movement, and an automatic water-spraying mechanism.


## Project Overview

The Firefighting Robot is an Arduino Uno-based prototype designed to detect fire using flame sensors and assist in fire response through a remotely controlled mobile platform.

The robot uses three flame sensors to monitor the surrounding area. Bluetooth communication through the HC-05 module allows the operator to control its movement remotely. When a flame is detected, the system activates a water pump through a relay module and uses an SG90 servo motor to sweep the water nozzle.

The project demonstrates the integration of embedded systems, sensor-based detection, wireless communication, motor control, and automated actuation.


## Hardware Components

### Electronic Components

| No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno R3 | 1 | Main controller |
| 2 | L298N Motor Driver | 1 | Controls DC motor movement |
| 3 | HC-05 Bluetooth Module | 1 | Wireless remote control |
| 4 | Flame Sensor Modules | 3 | Detects flame from different directions |
| 5 | DC Geared Motors | 4 | Four-wheel robot movement |
| 6 | SG90 9g Servo Motor | 1 | Controls water nozzle direction |
| 7 | 5V Single-Channel Relay Module | 1 | Switches the water pump |
| 8 | 5V DC Water Pump | 1 | Pumps water for spraying |
| 9 | 18650 Li-ion Battery Cells | 4 | Main power source (2S configuration) |
| 10 | Small Breadboard | 1 | Circuit connections |
| 11 | Jumper Wires | As required | Electrical connections |

### Mechanical Components and Accessories

- Four-wheel-drive robot chassis
- Water pump pipe and tubing
- Water container
- Battery holders
- Mounting and assembly accessories


## Circuit Diagram

The circuit schematic of the Firefighting Robot was designed using EasyEDA. It shows the connections between the Arduino Uno, L298N motor driver, HC-05 Bluetooth module, flame sensors, servo motor, relay module, and other hardware components.

### Schematic

![Firefighting Robot Circuit Diagram](circuit/Schematic_Firefighting-Robot_2026-12-28.svg)

### Circuit Design Files

- [View Circuit Diagram (PDF)](circuit/Schematic_Firefighting-Robot_2026-12-28.pdf)
- [View SVG Schematic](circuit/Schematic_Firefighting-Robot_2026-12-28.svg)
- [EasyEDA Project Data (JSON)](circuit/SCH_Firefighting-Robot_2026-12-28.json)


## Key Features

- **Bluetooth-Based Control:** Control the robot wirelessly using an Android smartphone.
- **Flame Detection:** Three flame sensors detect fire from the left, centre, and right directions.
- **Automatic Water Spraying:** The water pump activates through a relay when fire is detected.
- **Servo-Controlled Nozzle:** The SG90 servo moves the nozzle to spray water in different directions.
- **Four-Wheel Drive:** Four DC geared motors provide robot movement.
- **Arduino-Based System:** Arduino Uno manages sensor readings, motor movement, and water-spraying operations.


## Working Principle

1. **System Initialization:** The Arduino Uno initializes the flame sensors, motor driver, Bluetooth module, relay, and servo motor.

2. **Bluetooth Remote Control:** An Android smartphone running the Bluetooth RC Controller APK connects to the HC-05 Bluetooth module. The app sends movement commands wirelessly to the Arduino Uno.

3. **Flame Detection:** Three flame sensors continuously monitor the surroundings for fire.

4. **Fire Response:** When a flame is detected, the Arduino activates the water pump through the relay module.

5. **Nozzle Movement:** The SG90 servo moves the nozzle between different angles to distribute water.

6. **Pump Control:** When no flame is detected, the water pump switches OFF and the nozzle returns to its centre position.

7. **Robot Movement:** The four DC geared motors allow the robot to move forward, backward, left, and right through Bluetooth commands.


## Software and Technologies

- **Arduino IDE:** Used to write and upload the Arduino program.
- **Embedded C/C++:** Programming language used for robot control.
- **Arduino Uno R3:** Main microcontroller.
- **Bluetooth Communication:** Wireless communication between the Android smartphone and robot using HC-05.
- **Bluetooth RC Controller APK:** [Download Android App](https://roboarmypublicfiles.s3.ap-south-1.amazonaws.com/code/Bluetooth+RC+Controller.apk)
- **Servo Library:** Used to control the SG90 servo motor.


## Source Code

The complete Arduino source code for this project is available below.

- **Main Program:** [Firefighting Robot Arduino Code](./firefighting_robot.ino)

  
## Project Gallery

### 1. Front View
![Front View](images/01-front-top-view.jpg)

### 2. Left Side View
![Left Side View](images/02-left-side-view.jpg)

### 3. Top View
![Top View](images/03-top-view.jpg)

### 4. Right Side View
![Right Side View](images/04-right-side-view.jpg)

### 5. Rear View
![Rear View](images/05-rear-side-view.jpg)

### 6. Front Side View
![Front Side View](images/06-front-side-view.jpg)


## Project Status

The firefighting robot prototype has been assembled and tested. Bluetooth-based movement control, flame detection, and the automatic water-spraying mechanism have been implemented.

## Disclaimer

This project is an educational prototype developed for learning and demonstration purposes. It is not intended to replace professional firefighting equipment or be used in real emergency situations.

