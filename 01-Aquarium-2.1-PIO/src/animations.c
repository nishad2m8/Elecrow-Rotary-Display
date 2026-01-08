#include "animations.h"
#include "GUI.h"

// Fish animation settings
#define FISH_LEFT_X     -100    // Left position (relative to center)
#define FISH_RIGHT_X    100     // Right position (relative to center)
#define FISH_DURATION   12000   // 12 seconds per direction (slower)

// Plant animation settings
#define PLANT_ROTATION_ANGLE  50   // ±5 degrees (LVGL uses 0.1 degree units)
#define PLANT_SWAY_DURATION   2000 // 2 seconds per sway cycle

// Animation handles
static lv_anim_t fish_anim_left_to_right;
static lv_anim_t fish_anim_right_to_left;
static lv_anim_t plant_anim_forward;
static lv_anim_t plant_anim_backward;
static bool fish_running = false;
static bool plant_running = false;

// Fish animation callback - moves X position for both fish images
static void fish_anim_cb(void *var, int32_t v)
{
    // Move both fish to same position (one is hidden)
    lv_obj_set_x(GUI_Image__screen__image_fish_left, v);
    lv_obj_set_x(GUI_Image__screen__image_fish_right, v);
}

// Plant animation callback - rotates object
static void plant_anim_cb(void *var, int32_t v)
{
    lv_obj_set_style_transform_rotation((lv_obj_t *)var, v, 0);
}

// Fish moving left to right complete - switch to right-to-left
static void fish_left_to_right_ready_cb(lv_anim_t *a)
{
    if (fish_running) {
        // Show left-facing fish (moving right to left)
        lv_obj_add_flag(GUI_Image__screen__image_fish_right, LV_OBJ_FLAG_HIDDEN);
        lv_obj_remove_flag(GUI_Image__screen__image_fish_left, LV_OBJ_FLAG_HIDDEN);
        lv_anim_start(&fish_anim_right_to_left);
    }
}

// Fish moving right to left complete - switch to left-to-right
static void fish_right_to_left_ready_cb(lv_anim_t *a)
{
    if (fish_running) {
        // Show right-facing fish (moving left to right)
        lv_obj_add_flag(GUI_Image__screen__image_fish_left, LV_OBJ_FLAG_HIDDEN);
        lv_obj_remove_flag(GUI_Image__screen__image_fish_right, LV_OBJ_FLAG_HIDDEN);
        lv_anim_start(&fish_anim_left_to_right);
    }
}

// Plant forward sway complete - start backward sway
static void plant_forward_ready_cb(lv_anim_t *a)
{
    if (plant_running) {
        lv_anim_start(&plant_anim_backward);
    }
}

// Plant backward sway complete - start forward sway (loop)
static void plant_backward_ready_cb(lv_anim_t *a)
{
    if (plant_running) {
        lv_anim_start(&plant_anim_forward);
    }
}

void animations_init(void)
{
    // Initialize fish left-to-right animation
    lv_anim_init(&fish_anim_left_to_right);
    lv_anim_set_var(&fish_anim_left_to_right, NULL);
    lv_anim_set_values(&fish_anim_left_to_right, FISH_LEFT_X, FISH_RIGHT_X);
    lv_anim_set_duration(&fish_anim_left_to_right, FISH_DURATION);
    lv_anim_set_exec_cb(&fish_anim_left_to_right, fish_anim_cb);
    lv_anim_set_path_cb(&fish_anim_left_to_right, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&fish_anim_left_to_right, fish_left_to_right_ready_cb);

    // Initialize fish right-to-left animation
    lv_anim_init(&fish_anim_right_to_left);
    lv_anim_set_var(&fish_anim_right_to_left, NULL);
    lv_anim_set_values(&fish_anim_right_to_left, FISH_RIGHT_X, FISH_LEFT_X);
    lv_anim_set_duration(&fish_anim_right_to_left, FISH_DURATION);
    lv_anim_set_exec_cb(&fish_anim_right_to_left, fish_anim_cb);
    lv_anim_set_path_cb(&fish_anim_right_to_left, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&fish_anim_right_to_left, fish_right_to_left_ready_cb);

    // Initialize plant forward sway animation (left to right)
    lv_anim_init(&plant_anim_forward);
    lv_anim_set_var(&plant_anim_forward, GUI_Image__screen__image__plant);
    lv_anim_set_values(&plant_anim_forward, -PLANT_ROTATION_ANGLE, PLANT_ROTATION_ANGLE);
    lv_anim_set_duration(&plant_anim_forward, PLANT_SWAY_DURATION);
    lv_anim_set_exec_cb(&plant_anim_forward, plant_anim_cb);
    lv_anim_set_path_cb(&plant_anim_forward, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&plant_anim_forward, plant_forward_ready_cb);

    // Initialize plant backward sway animation (right to left)
    lv_anim_init(&plant_anim_backward);
    lv_anim_set_var(&plant_anim_backward, GUI_Image__screen__image__plant);
    lv_anim_set_values(&plant_anim_backward, PLANT_ROTATION_ANGLE, -PLANT_ROTATION_ANGLE);
    lv_anim_set_duration(&plant_anim_backward, PLANT_SWAY_DURATION);
    lv_anim_set_exec_cb(&plant_anim_backward, plant_anim_cb);
    lv_anim_set_path_cb(&plant_anim_backward, lv_anim_path_ease_in_out);
    lv_anim_set_ready_cb(&plant_anim_backward, plant_backward_ready_cb);

    // Set transform pivot to bottom center for natural plant sway
    lv_obj_set_style_transform_pivot_x(GUI_Image__screen__image__plant, LV_PCT(50), 0);
    lv_obj_set_style_transform_pivot_y(GUI_Image__screen__image__plant, LV_PCT(100), 0);
}

void animations_start_fish(void)
{
    fish_running = true;

    // Start with right-facing fish (moving left to right)
    lv_obj_add_flag(GUI_Image__screen__image_fish_left, LV_OBJ_FLAG_HIDDEN);
    lv_obj_remove_flag(GUI_Image__screen__image_fish_right, LV_OBJ_FLAG_HIDDEN);

    // Set initial position
    lv_obj_set_x(GUI_Image__screen__image_fish_left, FISH_LEFT_X);
    lv_obj_set_x(GUI_Image__screen__image_fish_right, FISH_LEFT_X);

    lv_anim_start(&fish_anim_left_to_right);
}

void animations_stop_fish(void)
{
    fish_running = false;
    lv_anim_delete(NULL, fish_anim_cb);
}

void animations_start_plant(void)
{
    plant_running = true;
    lv_anim_start(&plant_anim_forward);
}

void animations_stop_plant(void)
{
    plant_running = false;
    lv_anim_delete(GUI_Image__screen__image__plant, plant_anim_cb);
    // Reset rotation to center
    lv_obj_set_style_transform_rotation(GUI_Image__screen__image__plant, 0, 0);
}

void animations_start_all(void)
{
    animations_start_fish();
    animations_start_plant();
}

void animations_stop_all(void)
{
    animations_stop_fish();
    animations_stop_plant();
}
