# device-firmware
Modular firmware for ESP32 devices.

## Structure
- `core/` — shared foundation used by all devices (WiFi, HTTP, sleep/wake)
- `sensors/` — role-specific logic for each device type

## core/

| File | Role |
|---|---|
| `WifiManage.h/.cpp` | WiFi connection |
| `SleepManage.h/.cpp` | Real sleep/wake handling via `esp_light_sleep_start()` |
| `HttpManage.h/.cpp` | HTTP server exposing device core services (sleep/wakeup status) |
