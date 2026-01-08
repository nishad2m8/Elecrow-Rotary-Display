#include "menu.h"
#include "GUI.h"

// Current state
static bool edit_mode = false;
static menu_item_t current_item = MENU_ITEM_SHOWEL;

// Pump and feeder active states
static bool pump_active = true;    // Bubble on at boot
static bool feeder_active = false; // Pellets off at boot

// Get the LVGL object for a menu item
static lv_obj_t* get_menu_object(menu_item_t item)
{
    switch (item) {
        case MENU_ITEM_SHOWEL: return GUI_Image__screen__image_showel;
        case MENU_ITEM_PUMP:   return GUI_Image__screen__image_pump;
        case MENU_ITEM_TEMP:   return GUI_Image__screen__image_temp;
        case MENU_ITEM_FEEDER: return GUI_Image__screen__image_feeder;
        case MENU_ITEM_PH:     return GUI_Image__screen__image_ph;
        default:               return NULL;
    }
}

// Clear focus from all items (set to default state)
static void clear_all_focus(void)
{
    for (int i = 0; i < MENU_ITEM_COUNT; i++) {
        lv_obj_t *obj = get_menu_object((menu_item_t)i);
        if (obj) {
            lv_obj_remove_state(obj, LV_STATE_FOCUS_KEY);
            lv_obj_remove_state(obj, LV_STATE_DISABLED);
        }
    }
}

// Set showel to disabled state
static void set_showel_disabled(void)
{
    lv_obj_t *obj = get_menu_object(MENU_ITEM_SHOWEL);
    if (obj) {
        lv_obj_remove_state(obj, LV_STATE_FOCUS_KEY);
        lv_obj_add_state(obj, LV_STATE_DISABLED);
    }
}

// Set focus on specific item
static void set_focus(menu_item_t item)
{
    lv_obj_t *obj = get_menu_object(item);
    if (obj) {
        lv_obj_remove_state(obj, LV_STATE_DISABLED);
        lv_obj_add_state(obj, LV_STATE_FOCUS_KEY);
    }
}

// Update container bubble state based on pump_active
static void update_bubble_state(void)
{
    if (pump_active) {
        lv_obj_remove_state(GUI_Container__screen__container_bubble, LV_STATE_DISABLED);
    } else {
        lv_obj_add_state(GUI_Container__screen__container_bubble, LV_STATE_DISABLED);
    }
}

// Update container pellets state based on feeder_active
static void update_pellets_state(void)
{
    if (feeder_active) {
        lv_obj_remove_state(GUI_Container__screen__container_pellets, LV_STATE_DISABLED);
    } else {
        lv_obj_add_state(GUI_Container__screen__container_pellets, LV_STATE_DISABLED);
    }
}

// Update visual state based on current selection
static void update_display(void)
{
    // First clear all focus states
    clear_all_focus();

    if (edit_mode) {
        // Set focus on current item
        set_focus(current_item);
    } else {
        // Not in edit mode - showel should be disabled
        set_showel_disabled();
    }
}

void menu_init(void)
{
    edit_mode = false;
    current_item = MENU_ITEM_SHOWEL;
    pump_active = true;    // Bubble on at boot
    feeder_active = false; // Pellets off at boot

    // Set initial state: showel disabled, others default
    clear_all_focus();
    set_showel_disabled();

    // Set initial container states
    update_bubble_state();
    update_pellets_state();
}

void menu_toggle_edit_mode(void)
{
    if (edit_mode) {
        // In edit mode - check which item is selected
        switch (current_item) {
            case MENU_ITEM_SHOWEL:
                // Exit edit mode
                edit_mode = false;
                break;

            case MENU_ITEM_PUMP:
                // Toggle bubble container
                pump_active = !pump_active;
                update_bubble_state();
                break;

            case MENU_ITEM_FEEDER:
                // Toggle pellets container
                feeder_active = !feeder_active;
                update_pellets_state();
                break;

            default:
                // Other items - no action for now
                break;
        }
    } else {
        // Enter edit mode, start at showel
        edit_mode = true;
        current_item = MENU_ITEM_SHOWEL;
    }

    update_display();
}

bool menu_is_edit_mode(void)
{
    return edit_mode;
}

void menu_next(void)
{
    if (!edit_mode) return;

    // Move to next item (wrap around)
    current_item = (menu_item_t)((current_item + 1) % MENU_ITEM_COUNT);
    update_display();
}

void menu_prev(void)
{
    if (!edit_mode) return;

    // Move to previous item (wrap around)
    if (current_item == 0) {
        current_item = (menu_item_t)(MENU_ITEM_COUNT - 1);
    } else {
        current_item = (menu_item_t)(current_item - 1);
    }
    update_display();
}

menu_item_t menu_get_current(void)
{
    return current_item;
}

void menu_select(menu_item_t item)
{
    if (item < MENU_ITEM_COUNT) {
        current_item = item;
        update_display();
    }
}

bool menu_is_pump_active(void)
{
    return pump_active;
}

bool menu_is_feeder_active(void)
{
    return feeder_active;
}
