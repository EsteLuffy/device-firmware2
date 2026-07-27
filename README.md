# device-firmware
Modular firmware for ESP32 devices.

## Structure
- `core/` — shared foundation used by all devices (WiFi, MQTT, HTTP, sleep/wake)
- `sensors/` — role-specific logic for each device type

## core/

| File | Role |
|---|---|
| `WifiManage.h/.cpp` | WiFi connection |
| `SleepManage.h/.cpp` | Real sleep/wake handling via `esp_light_sleep_start() |
