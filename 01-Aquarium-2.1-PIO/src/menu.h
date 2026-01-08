#ifndef MENU_H
#define MENU_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// Menu items enumeration
typedef enum {
    MENU_ITEM_SHOWEL = 0,
    MENU_ITEM_PUMP,
    MENU_ITEM_TEMP,
    MENU_ITEM_FEEDER,
    MENU_ITEM_PH,
    MENU_ITEM_COUNT  // Total number of items
} menu_item_t;

// Initialize menu system (call after GUI_init)
void menu_init(void);

// Toggle edit mode on/off (call on encoder button press)
void menu_toggle_edit_mode(void);

// Check if in edit mode
bool menu_is_edit_mode(void);

// Navigate to next item (CW rotation)
void menu_next(void);

// Navigate to previous item (CCW rotation)
void menu_prev(void);

// Get current selected item
menu_item_t menu_get_current(void);

// Select specific item directly
void menu_select(menu_item_t item);

// Check if pump (bubble) is active
bool menu_is_pump_active(void);

// Check if feeder (pellets) is active
bool menu_is_feeder_active(void);

#ifdef __cplusplus
}
#endif

#endif // MENU_H
