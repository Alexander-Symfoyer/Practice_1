#ifndef config_h
#define config_h

#include "secrets.h"

#define wifi_ssid SECRET_WIFI_SSID
#define wifi_password SECRET_WIFI_PASSWORD

#define BLYNK_PRINT            Serial
#define BLYNK_TEMPLATE_ID     "TMPL6ee6PlLF4"
#define BLYNK_TEMPLATE_NAME   "IOT Course basic"
#define BLYNK_AUTH_TOKEN      SECRET_BLYNK_AUTH_TOKEN

#define relay_1 32
#define relay_2 33
#define dht_pin 15
#define button_1 16
#define button_2 17
#define oled_sda 21
#define oled_scl 22
#define max485_en 19
#define max485_ro 16
#define max485_di 17

#endif