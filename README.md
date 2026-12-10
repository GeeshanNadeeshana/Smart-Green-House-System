# Smart Greenhouse Monitoring and Automation

## Project Overview

The Smart Greenhouse Monitoring and Automation System is an Internet of Things (IoT) based solution designed to monitor environmental conditions and automate greenhouse operations.

The system utilizes an ESP32 microcontroller along with various sensors to collect real-time environmental data. Sensor readings are transmitted to the Blynk IoT platform through Wi-Fi, allowing users to monitor and control the greenhouse remotely using a smartphone or computer.

The project integrates automation, renewable energy, and remote monitoring technologies to improve agricultural efficiency while reducing manual intervention.

---

## Project Objectives

- Monitor temperature and humidity
- Monitor soil moisture levels
- Monitor water tank levels
- Monitor light intensity
- Monitor battery status
- Automate irrigation
- Automate cooling fan operation
- Enable remote monitoring through Blynk IoT
- Utilize solar energy for sustainable operation

---

## Hardware Components

| Component | Purpose |
|------------|-----------|
| ESP32 | Main Controller |
| DHT11 Sensor | Temperature & Humidity Monitoring |
| Soil Moisture Sensor | Soil Water Content Monitoring |
| LDR Sensor | Light Intensity Monitoring |
| Ultrasonic Sensor | Water Tank Level Monitoring |
| Relay Module | Device Control |
| DC Water Pump | Automated Irrigation |
| DC Cooling Fan | Temperature Control |
| Solar Panel | Renewable Energy Source |
| Rechargeable Battery | Power Backup |

---

## Software Requirements

- Arduino IDE
- ESP32 Board Package
- Blynk IoT Platform
- DHT Sensor Library
- Wi-Fi Communication

---

## System Features

### Temperature and Humidity Monitoring

- Real-time temperature monitoring
- Real-time humidity monitoring
- Data visualization through Blynk Dashboard

### Soil Moisture Monitoring

- Soil moisture measurement
- Moisture percentage calculation
- Real-time dashboard updates

### Automatic Irrigation System

- Automatic pump activation
- Water-saving irrigation control
- Threshold-based automation

### Water Tank Monitoring

- Ultrasonic-based water level monitoring
- Water level percentage display
- Low-level monitoring

### Light Intensity Monitoring

- LDR-based light level detection
- Real-time monitoring

### Fan Control System

- Automatic cooling fan activation
- Temperature-based control
- Manual control through Blynk

### Battery Monitoring

- Battery voltage measurement
- Remaining battery percentage calculation

### Solar Power Integration

- Solar charging support
- Sustainable greenhouse operation

---

## Blynk Dashboard Features

- Temperature Gauge
- Humidity Display
- Soil Moisture Gauge
- Water Level Gauge
- Battery Level Gauge
- Light Intensity Monitoring
- Fan Control Switch
- Water Pump Control Switch
- Historical Data Visualization

---

## Circuit Diagram

![Circuit Diagram](Circuit_Diagram/CircuitDiagram.png)


---

## Project Images
![Circuit](Circuit/Img1.jpeg)
![Circuit](Circuit/Img3.jpeg)
![Circuit](Circuit/Img4.jpeg)

)

### Blynk Dashboard

![Blynk Dashboard](Mobile&Web_Dashboards/WebDashboard1.jpeg)
![Blynk Dashboard](Mobile&Web_Dashboards/WebDashboard2.jpeg)
![Blynk Dashboard](Mobile&Web_Dashboards/MobileDashboard.jpeg)


## Working Principle

1. Sensors collect environmental data.
2. ESP32 processes sensor readings.
3. Data is transmitted to Blynk Cloud.
4. Users monitor data remotely.
5. Water pump activates when soil moisture is low.
6. Cooling fan activates when temperature exceeds the threshold.
7. Solar panels charge the battery for continuous operation.

---

## Advantages

- Automated Irrigation
- Remote Monitoring
- Water Conservation
- Improved Plant Health
- Renewable Energy Utilization
- Reduced Human Intervention
- Cost-Effective Solution

---

## Future Improvements

- NPK Sensor Integration
- pH Monitoring System
- AI-Based Irrigation Prediction
- Weather Forecast Integration
- Camera Monitoring System
- Mobile Application Development
- Rainwater Harvesting System
- Multi-Zone Greenhouse Control

---

## Repository Structure

```text
smart-greenhouse-monitoring-system/
│
├── Arduino_Code/
├── Circuit_Diagram/
├── Documentation/
├── Images/
├── README.md
└── LICENSE
```

---

## Documentation

The complete project report is available in:

```text
Documentation/SMART GREENHOUSE MONITORING AND AUTOMATION SYSTEM.pdf
```

---

## Author

**Geeshan Nadeeshana**

Undergraduate Student(SLIIT)

### Areas of Interest

- Internet of Things (IoT)
- Embedded Systems
- Smart Agriculture
- Artificial Intelligence
- Renewable Energy Technologies

GitHub: https://github.com/GeeshanNadeeshana

LinkedIn: https://www.linkedin.com/in/GeeshanNadeeshana

---

## License

This project is licensed under the MIT License.
