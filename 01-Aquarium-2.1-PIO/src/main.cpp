#include <Arduino.h>
#include "display.h"
#include "encoder.h"
#include "GUI.h"
#include "animations.h"
#include "menu.h"
#include "sensors.h"

// Switch debounce
static unsigned long lastPressTime = 0;
static int clickCount = 0;
static bool lastSwitchState = false;
static const unsigned long debounceTime = 50;
static const unsigned long doubleClickTime = 300;

void setup() {
    Serial.begin(115200);
    delay(100);
    Serial.println("\n=== CrowPanel 2.1inch Starting ===");

    display_init();
    encoder_init();
    encoder_set_range(0, 100);

    GUI_init(); // Initialize GUI system
    display_start();

    // Initialize and start aquarium animations
    animations_init();
    animations_start_all();

    // Initialize menu navigation
    menu_init();

    // Initialize sensors display
    sensors_init();

    Serial.println("=== Ready ===");
}

void loop() {
    // Read encoder rotation
    encoder_event_t event = encoder_read();

    if (event == ENCODER_CW) {
        if (menu_is_edit_mode()) {
            menu_next();
            Serial.printf("[Menu] CW -> item=%d\n", menu_get_current());
        }
    } else if (event == ENCODER_CCW) {
        if (menu_is_edit_mode()) {
            menu_prev();
            Serial.printf("[Menu] CCW -> item=%d\n", menu_get_current());
        }
    }

    // Read switch from PCF8574
    bool switchPressed = display_read_switch();

    // Detect press edge
    if (switchPressed && !lastSwitchState) {
        unsigned long now = millis();
        if (now - lastPressTime > debounceTime) {
            clickCount++;
            lastPressTime = now;
            Serial.printf("[Switch] Press detected, count=%d\n", clickCount);
        }
    }
    lastSwitchState = switchPressed;

    // Handle click timeout
    if (clickCount > 0 && millis() - lastPressTime > doubleClickTime) {
        if (clickCount == 1) {
            // Toggle edit mode on single click
            menu_toggle_edit_mode();
            Serial.printf("[Switch] Single click - Edit mode: %s\n",
                          menu_is_edit_mode() ? "ON" : "OFF");
        } else if (clickCount >= 2) {
            Serial.println("[Switch] Double click");
            // TODO: handle double click (e.g., confirm selection)
        }
        clickCount = 0;
    }

    // Update sensor displays
    sensors_update();

    display_update();
    GUI_refresh();
    delay(5);
}
