#ifndef SENSORS_H
#define SENSORS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Initialize sensors display (call after GUI_init)
void sensors_init(void);

// Update all sensor labels with random values
// Call periodically from loop (handles its own timing)
void sensors_update(void);

// Get current values
float sensors_get_ph(void);
float sensors_get_temp(void);
int sensors_get_humidity(void);
uint32_t sensors_get_feeder_minutes(void);

// Reset feeder timer (call when feeding)
void sensors_reset_feeder(void);

#ifdef __cplusplus
}
#endif

#endif // SENSORS_H
