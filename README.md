# Wearable Helmet Motorization Prototype

An Arduino/ESP8266 prototype that controls two servos to open and close a wearable helmet faceplate from a proximity-switch input.

## Included

- Servo control for upper and lower faceplate mechanisms
- Configurable open and closed positions
- Smooth, incremental servo movement
- Pull-up input handling for an action switch

## Hardware assumptions

- ESP8266-compatible board
- Two servo motors
- Proximity switch or push-button on D1
- Servos connected to D3 and D4

## Important scope note

This repository contains only the motor-control sketch created for the academic prototype. It deliberately excludes third-party helmet meshes, reference files, and presentation assets. It is a non-ballistic prototype and must not be represented as protective equipment or deployed in safety-critical settings.
