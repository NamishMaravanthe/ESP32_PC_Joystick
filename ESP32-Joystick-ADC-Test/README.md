# ESP32 Joystick ADC Test

A minimal serial-monitor diagnostic sketch that reads three analog inputs and prints comma-separated values.

## Pin assignments

| Signal | GPIO |
|---|---:|
| X axis | 35 |
| Y axis | 34 |
| Throttle | 32 |

## Upload and test

Open `sketch_mar29a/sketch_mar29a.ino` in Arduino IDE, select an ESP32 board, upload, then open Serial Monitor at **115200 baud**. Move the joystick and observe the raw ADC values.

The sketch does not include calibration, dead-zone handling, scaling or controller output. Those can be added in a later version.
