// Meshtastic variant: ESP32-S3-DevKitC-1 N16R8V + Jaycar XC4392 LoRa shield (SX1276, 915 MHz)
//
// The XC4392 is an Arduino Uno-format shield, so it is wired to the DevKitC-1 with jumper leads.
//
//   Shield signal          ESP32-S3 GPIO
//   ICSP pin 4 (MOSI)  ->  11
//   ICSP pin 1 (MISO)  ->  13
//   ICSP pin 3 (SCK)   ->  12
//   D10 (NSS)          ->  10
//   D9  (RESET)        ->  21
//   D2  (DIO0)         ->  14
//   D6  (DIO1)         ->  15   (keep jumper J_DIO1 fitted)
//   D7  (DIO2)         ->  16   (optional; keep jumper J_DIO2 fitted if used)
//   3V3 / GND          ->  3V3 / GND
//
// Verify the D-pin assignments against the shield's silkscreen or schematic before powering up.
// Attach the antenna before transmitting.
//
// Avoided on purpose (N16R8 module): GPIO35-37 (octal PSRAM), GPIO19/20 (USB),
// and the strapping pins GPIO0/3/45/46.

#define USE_RF95

#define LORA_SCK 12
#define LORA_MISO 13
#define LORA_MOSI 11
#define LORA_CS 10
#define LORA_RESET 21
#define LORA_DIO0 14
#define LORA_DIO1 15
#define LORA_DIO2 16
