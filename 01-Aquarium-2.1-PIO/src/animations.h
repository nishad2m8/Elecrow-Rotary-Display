#ifndef ANIMATIONS_H
#define ANIMATIONS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Initialize all aquarium animations (call after GUI_init)
void animations_init(void);

// Start fish swimming animation
void animations_start_fish(void);

// Stop fish swimming animation
void animations_stop_fish(void);

// Start plant swaying animation
void animations_start_plant(void);

// Stop plant swaying animation
void animations_stop_plant(void);

// Start all animations
void animations_start_all(void);

// Stop all animations
void animations_stop_all(void);

#ifdef __cplusplus
}
#endif

#endif // ANIMATIONS_H
