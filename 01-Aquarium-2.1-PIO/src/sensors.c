#include "sensors.h"
#include "GUI.h"
#include <stdlib.h>
#include <stdio.h>

// Update intervals (milliseconds)
#define SENSOR_UPDATE_INTERVAL  5000   // Update sensors every 5 seconds
#define FEEDER_UPDATE_INTERVAL  60000  // Update feeder time every 1 minute

// Current sensor values
static float current_ph = 7.0f;
static float current_temp = 26.0f;
static int current_humidity = 65;

// Feeder timing
static uint32_t feeder_start_time = 0;
static uint32_t last_sensor_update = 0;
static uint32_t last_feeder_update = 0;

// Get current time in milliseconds (provided by Arduino)
extern uint32_t millis(void);

// Random float between min and max
static float random_float(float min, float max)
{
    return min + ((float)rand() / RAND_MAX) * (max - min);
}

// Random int between min and max (inclusive)
static int random_int(int min, int max)
{
    return min + (rand() % (max - min + 1));
}

// Update pH label
static void update_ph_label(void)
{
    char buf[16];
    snprintf(buf, sizeof(buf), "%.1f", current_ph);
    lv_label_set_text(GUI_Label__screen__label_ph, buf);
}

// Update temperature label
static void update_temp_label(void)
{
    char buf[16];
    snprintf(buf, sizeof(buf), "%.0f°", current_temp);
    lv_label_set_text(GUI_Label__screen__label_temp, buf);
}

// Update humidity label
static void update_humidity_label(void)
{
    char buf[16];
    snprintf(buf, sizeof(buf), "%d%%", current_humidity);
    lv_label_set_text(GUI_Label__screen__label_humidity, buf);
}

// Update feeder time ago label
static void update_feeder_label(void)
{
    uint32_t elapsed_ms = millis() - feeder_start_time;
    uint32_t minutes = elapsed_ms / 60000;

    char buf[32];

    if (minutes < 1) {
        snprintf(buf, sizeof(buf), "now");
    } else if (minutes < 60) {
        snprintf(buf, sizeof(buf), "%lum ago", (unsigned long)minutes);
    } else {
        uint32_t hours = minutes / 60;
        if (hours < 24) {
            snprintf(buf, sizeof(buf), "%luh ago", (unsigned long)hours);
        } else {
            uint32_t days = hours / 24;
            snprintf(buf, sizeof(buf), "%lud ago", (unsigned long)days);
        }
    }

    lv_label_set_text(GUI_Label__screen__label_feeder, buf);
}

void sensors_init(void)
{
    // Seed random number generator
    srand(millis());

    // Initialize with random values
    current_ph = random_float(6.5f, 7.5f);
    current_temp = random_float(24.0f, 28.0f);
    current_humidity = random_int(55, 75);

    // Set feeder start time
    feeder_start_time = millis();
    last_sensor_update = 0;
    last_feeder_update = 0;

    // Update all labels immediately
    update_ph_label();
    update_temp_label();
    update_humidity_label();
    update_feeder_label();
}

void sensors_update(void)
{
    uint32_t now = millis();

    // Update sensor values periodically
    if (now - last_sensor_update >= SENSOR_UPDATE_INTERVAL) {
        last_sensor_update = now;

        // Simulate small changes in sensor values
        current_ph += random_float(-0.1f, 0.1f);
        if (current_ph < 6.0f) current_ph = 6.0f;
        if (current_ph > 8.0f) current_ph = 8.0f;

        current_temp += random_float(-0.5f, 0.5f);
        if (current_temp < 20.0f) current_temp = 20.0f;
        if (current_temp > 32.0f) current_temp = 32.0f;

        current_humidity += random_int(-2, 2);
        if (current_humidity < 40) current_humidity = 40;
        if (current_humidity > 90) current_humidity = 90;

        // Update labels
        update_ph_label();
        update_temp_label();
        update_humidity_label();
    }

    // Update feeder time more frequently for responsive display
    if (now - last_feeder_update >= FEEDER_UPDATE_INTERVAL) {
        last_feeder_update = now;
        update_feeder_label();
    }
}

float sensors_get_ph(void)
{
    return current_ph;
}

float sensors_get_temp(void)
{
    return current_temp;
}

int sensors_get_humidity(void)
{
    return current_humidity;
}

uint32_t sensors_get_feeder_minutes(void)
{
    return (millis() - feeder_start_time) / 60000;
}

void sensors_reset_feeder(void)
{
    feeder_start_time = millis();
    update_feeder_label();
}
