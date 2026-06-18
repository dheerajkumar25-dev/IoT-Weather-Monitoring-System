# IoT Weather Monitoring System

## Overview
An ESP32-based weather monitoring system developed using the Wokwi simulation platform. The system monitors temperature and humidity using a DHT22 sensor and generates alerts when temperature exceeds a predefined threshold.

## Features
- Real-time temperature monitoring
- Real-time humidity monitoring
- High-temperature alert generation
- ESP32 and DHT22 sensor interfacing
- Simulation and testing using Wokwi

## Components Used
- ESP32 Development Board
- DHT22 Sensor

## Technologies Used
- Embedded C++
- Arduino Framework
- ESP32
- Wokwi Simulator

## Circuit Diagram
![Circuit](circuit.png)

## Output
![Output](output.png)

## Working
The ESP32 continuously reads temperature and humidity values from the DHT22 sensor. When temperature exceeds 35°C, the system generates a high-temperature alert.

## Author
Dheeraj Kumar
ECE, IIIT Bhagalpur
