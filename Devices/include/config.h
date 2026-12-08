#include <string>
#include <stdint.h>
#include <stddef.h>

#define WIFI_SSID     "Goli_Group"    
#define WIFI_PASSWORD "Bhorti@1234"
#define CLASS_DAY "Friday"

static const char *const TEAM_USERS[] = {
  "nbhullar1023",       // device1
  "asingh82295",        // device2
  "mehakpreetsingh2582",    // device3
};
static const int TEAM_COUNT = sizeof(TEAM_USERS) / sizeof(TEAM_USERS[0]);

#ifndef DEVICE_INDEX
#define DEVICE_INDEX 0
#endif

// ---------------------------------------------------------------------------------------
// MQTT broker (EMQX, TLS)
// ---------------------------------------------------------------------------------------
#define MQTT_BROKER "p07da41d.ala.us-east-1.emqxsl.com"
#define MQTT_PORT   8883

static const std::string MQTT_ROOT = std::string("SENG3030/");
static const std::string TOPIC_ROOT = MQTT_ROOT + CLASS_DAY + "/";   // SENG3030/Friday/
 
static const std::string MY_USER = TEAM_USERS[DEVICE_INDEX];

static const std::string MQTT_PASSWORD =
    MY_USER.size() <= 4 ? MY_USER : MY_USER.substr(MY_USER.size() - 4);
 
// ---------------------------------------------------------------------------------------
// Timings (all based on millis(), we never block with delay())
// ---------------------------------------------------------------------------------------
static const uint32_t RETRY_MS = 5000;         // wait between Wi-Fi / MQTT reconnect attempts
static const uint32_t SEND_INTERVAL_MS = 1000; // all sensor data is published once per second
static const uint32_t IMU_READ_MS = 100;       // the IMU must not be read too fast or too slow


