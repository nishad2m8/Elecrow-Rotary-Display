#include "../GUI.h"

#ifdef GUI_EXTERNAL_CUSTOM_CALLBACK_FUNCTION_FILE
    #include GUI_EXTERNAL_CUSTOM_CALLBACK_FUNCTION_FILE
#endif


static lv_timer_t * GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer = NULL;


static void animation_timer_callback_bubble_animation__action_lE32UvBiMUdPjo(lv_timer_t * timer)
{
    if(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo != NULL) {
        lv_anim_timeline_set_progress(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo, 0);
        lv_anim_timeline_start(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo);
    }
}
static lv_timer_t * GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer = NULL;


static void animation_timer_callback_pellets_animation__action_zBfFm0FXQ5hDk5(lv_timer_t * timer)
{
    if(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5 != NULL) {
        lv_anim_timeline_set_progress(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5, 0);
        lv_anim_timeline_start(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5);
    }
}
void GUI_event__Screen__screen__Screen_Loaded(lv_event_t * event)
{
    if(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo == NULL) return;
    // Delete old timer if exists
    if(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer != NULL) {
        lv_timer_del(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer);
        GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer = NULL;
    }
    // Create new timer for infinite repeat
    GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer = lv_timer_create(
                                                                      animation_timer_callback_bubble_animation__action_lE32UvBiMUdPjo, 2000, NULL);
    lv_timer_set_repeat_count(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo_timer, LV_ANIM_REPEAT_INFINITE);
    lv_anim_timeline_set_progress(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo, 0);  // Reset animation to start
    lv_anim_timeline_start(GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo);  // Play_Animation
    if(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5 == NULL) return;
    // Delete old timer if exists
    if(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer != NULL) {
        lv_timer_del(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer);
        GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer = NULL;
    }
    // Create new timer for infinite repeat
    GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer = lv_timer_create(
                                                                       animation_timer_callback_pellets_animation__action_zBfFm0FXQ5hDk5, 2000, NULL);
    lv_timer_set_repeat_count(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5_timer, LV_ANIM_REPEAT_INFINITE);
    lv_anim_timeline_set_progress(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5, 0);  // Reset animation to start
    lv_anim_timeline_start(GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5);  // Play_Animation
}


