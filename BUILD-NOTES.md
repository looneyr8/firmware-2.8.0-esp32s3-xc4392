# Trimmed Meshtastic firmware: ESP32-S3-DevKitC-1 N16R8V + Jaycar XC4392 (SX1276, 915 MHz)

Based on Meshtastic firmware 2.8.0 (commit 47db0e3). Everything not needed to build the
`esp32s3-xc4392` environment has been removed (other architectures and variants, tests, CI,
docs, Docker/packaging files, unused graphics stacks).

    pio run -e esp32s3-xc4392               # build (default env)
    pio run -e esp32s3-xc4392 -t upload     # flash via the board's UART (COM) port

Your variant lives in `variants/esp32s3/diy/esp32s3_xc4392/` (platformio.ini + variant.h).

Notes
- First build needs internet: PlatformIO downloads the platform, toolchain and libraries.
- `board = esp32-s3-devkitc-1` (stock ID); flash/PSRAM settings are overridden in the env.
- `partition-table.csv` is kept only because esp32-common.ini names it as the default;
  this env uses `default_16MB.csv`.
- Source modules (MQTT, serial, etc.) were NOT stripped; only non-ESP32 platform code,
  and the niche/e-ink graphics code, were removed from `src/`.
