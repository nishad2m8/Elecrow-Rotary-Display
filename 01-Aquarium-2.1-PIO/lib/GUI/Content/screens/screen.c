#include "../../GUI.h"



void GUI_initScreen__screen()
{
    GUI_Screen__screen = lv_obj_create(NULL);
    lv_obj_remove_flag(GUI_Screen__screen, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_add_event_cb(GUI_Screen__screen, GUI_event__Screen__screen__Screen_Loaded, LV_EVENT_SCREEN_LOADED, NULL);
    GUI_Label__screen__label_ph = lv_label_create(GUI_Screen__screen);
    lv_label_set_long_mode(GUI_Label__screen__label_ph, LV_LABEL_LONG_WRAP);
    lv_obj_set_align(GUI_Label__screen__label_ph, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Label__screen__label_ph, 117, -32);
    lv_obj_set_size(GUI_Label__screen__label_ph, 95, LV_SIZE_CONTENT);

    GUI_Label__screen__label_ph_1 = lv_label_create(GUI_Screen__screen);
    lv_label_set_long_mode(GUI_Label__screen__label_ph_1, LV_LABEL_LONG_WRAP);
    lv_obj_set_align(GUI_Label__screen__label_ph_1, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Label__screen__label_ph_1, 119, 11);
    lv_obj_set_size(GUI_Label__screen__label_ph_1, 95, LV_SIZE_CONTENT);

    GUI_Image__screen__image__plant = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image__plant, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image__plant, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image__plant, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image__plant, 115, 96);
    lv_obj_set_size(GUI_Image__screen__image__plant, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Container__screen__container_bubble = lv_obj_create(GUI_Screen__screen);
    lv_obj_remove_style_all(GUI_Container__screen__container_bubble);
    lv_obj_remove_flag(GUI_Container__screen__container_bubble, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_remove_flag(GUI_Container__screen__container_bubble, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Container__screen__container_bubble, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Container__screen__container_bubble, -103, 115);
    lv_obj_set_size(GUI_Container__screen__container_bubble, 30, 90);

    GUI_Image__screen__image_bubble = lv_image_create(GUI_Container__screen__container_bubble);
    lv_obj_add_flag(GUI_Image__screen__image_bubble, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_bubble, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_bubble, LV_ALIGN_TOP_MID);
    lv_obj_set_size(GUI_Image__screen__image_bubble, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_mask = lv_image_create(GUI_Container__screen__container_bubble);
    lv_obj_add_flag(GUI_Image__screen__image_mask, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_mask, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_mask, LV_ALIGN_TOP_MID);
    lv_obj_set_size(GUI_Image__screen__image_mask, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_bed = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_bed, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_bed, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_bed, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_bed, -6, 206);
    lv_obj_set_size(GUI_Image__screen__image_bed, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_feeder = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_feeder, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_feeder, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_feeder, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_feeder, 3, -249);
    lv_obj_set_size(GUI_Image__screen__image_feeder, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_pump = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_pump, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_pump, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_pump, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_pump, -154, 133);
    lv_obj_set_size(GUI_Image__screen__image_pump, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_temp = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_temp, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_temp, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_temp, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_temp, -221, -38);
    lv_obj_set_size(GUI_Image__screen__image_temp, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Label__screen__label_feeder = lv_label_create(GUI_Screen__screen);
    lv_label_set_long_mode(GUI_Label__screen__label_feeder, LV_LABEL_LONG_WRAP);
    lv_obj_set_align(GUI_Label__screen__label_feeder, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Label__screen__label_feeder, -87, -171);
    lv_obj_set_size(GUI_Label__screen__label_feeder, 95, LV_SIZE_CONTENT);

    GUI_Container__screen__container_pellets = lv_obj_create(GUI_Screen__screen);
    lv_obj_remove_style_all(GUI_Container__screen__container_pellets);
    lv_obj_remove_flag(GUI_Container__screen__container_pellets, LV_OBJ_FLAG_CLICKABLE);
    lv_obj_remove_flag(GUI_Container__screen__container_pellets, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Container__screen__container_pellets, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Container__screen__container_pellets, 2, -167);
    lv_obj_set_size(GUI_Container__screen__container_pellets, 19, 25);

    GUI_Image__screen__image_pellets = lv_image_create(GUI_Container__screen__container_pellets);
    lv_obj_add_flag(GUI_Image__screen__image_pellets, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_pellets, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_pellets, LV_ALIGN_BOTTOM_MID);
    lv_obj_set_size(GUI_Image__screen__image_pellets, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_mask_1 = lv_image_create(GUI_Container__screen__container_pellets);
    lv_obj_add_flag(GUI_Image__screen__image_mask_1, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_mask_1, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_mask_1, LV_ALIGN_TOP_MID);
    lv_obj_set_size(GUI_Image__screen__image_mask_1, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_mask_2 = lv_image_create(GUI_Container__screen__container_pellets);
    lv_obj_add_flag(GUI_Image__screen__image_mask_2, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_mask_2, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_mask_2, LV_ALIGN_BOTTOM_MID);
    lv_obj_set_size(GUI_Image__screen__image_mask_2, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_fish_left = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_fish_left, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_fish_left, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_fish_left, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_fish_left, 11, -6);
    lv_obj_set_size(GUI_Image__screen__image_fish_left, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_ph = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_ph, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_ph, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_ph, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_ph, 213, -10);
    lv_obj_set_size(GUI_Image__screen__image_ph, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Label__screen__label_humidity = lv_label_create(GUI_Screen__screen);
    lv_label_set_long_mode(GUI_Label__screen__label_humidity, LV_LABEL_LONG_WRAP);
    lv_obj_set_align(GUI_Label__screen__label_humidity, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Label__screen__label_humidity, -129, -1);
    lv_obj_set_size(GUI_Label__screen__label_humidity, 95, LV_SIZE_CONTENT);

    GUI_Label__screen__label_temp = lv_label_create(GUI_Screen__screen);
    lv_label_set_long_mode(GUI_Label__screen__label_temp, LV_LABEL_LONG_WRAP);
    lv_obj_set_align(GUI_Label__screen__label_temp, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Label__screen__label_temp, -127, -49);
    lv_obj_set_size(GUI_Label__screen__label_temp, 95, LV_SIZE_CONTENT);

    GUI_Image__screen__image__glare = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image__glare, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image__glare, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image__glare, LV_ALIGN_CENTER);
    lv_obj_set_size(GUI_Image__screen__image__glare, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_fish_right = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_fish_right, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_fish_right, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_fish_right, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_fish_right, -3, -2);
    lv_obj_set_size(GUI_Image__screen__image_fish_right, LV_SIZE_CONTENT, LV_SIZE_CONTENT);

    GUI_Image__screen__image_showel = lv_image_create(GUI_Screen__screen);
    lv_obj_add_flag(GUI_Image__screen__image_showel, LV_OBJ_FLAG_ADV_HITTEST);
    lv_obj_remove_flag(GUI_Image__screen__image_showel, LV_OBJ_FLAG_SCROLLABLE);
    lv_obj_set_align(GUI_Image__screen__image_showel, LV_ALIGN_CENTER);
    lv_obj_set_pos(GUI_Image__screen__image_showel, 20, 169);
    lv_obj_set_size(GUI_Image__screen__image_showel, LV_SIZE_CONTENT, LV_SIZE_CONTENT);


    GUI_initScreenStyles__screen();
    GUI_initScreenTexts__screen();
}


void GUI_initScreenTexts__screen()
{
    lv_label_set_text(GUI_Label__screen__label_ph, "6.8");
    lv_label_set_text(GUI_Label__screen__label_ph_1, "pH");
    lv_label_set_text(GUI_Label__screen__label_feeder, "1 h ago");
    lv_label_set_text(GUI_Label__screen__label_humidity, "45%");
    lv_label_set_text(GUI_Label__screen__label_temp, "26°");
}


void GUI_initScreenStyles__screen()
{
    lv_obj_add_style(GUI_Screen__screen, &GUI_Style__class_a1tJdyusfmu5k3__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_add_style(GUI_Label__screen__label_ph, &GUI_Style__class_VoeuURW8vWmWYr__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_add_style(GUI_Label__screen__label_ph_1, &GUI_Style__class_9A02IYUfP2rjjQ__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_image_set_src(GUI_Image__screen__image__plant, &upload_plant_c1db518df8a441dab83ed3869c6448a3_png);

    lv_obj_add_style(GUI_Image__screen__image__plant, &GUI_Style__class_z6oK69AWYClqyM__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_add_style(GUI_Container__screen__container_bubble, &GUI_Style__class_XfhBLm0Qqqp3RG__,
                     LV_PART_MAIN | LV_STATE_DISABLED);

    lv_image_set_src(GUI_Image__screen__image_bubble, &upload_bubble_2cb760f8dd9a4ad79a40e755eac1fd16_png);

    lv_image_set_src(GUI_Image__screen__image_mask, &upload_mask_78538c7eda1b4d71beae224c2b12f7ef_png);

    lv_image_set_src(GUI_Image__screen__image_bed, &upload_bed_41318f05beb64916aa8276e9cf23a92a_png);

    lv_image_set_src(GUI_Image__screen__image_feeder, &upload_feeder_default_31a71d6f5b1f4d65b8bd736a8d95069f_png);

    lv_obj_add_style(GUI_Image__screen__image_feeder, &GUI_Style__class_7sbuQ522sESWt0__,
                     LV_PART_MAIN | LV_STATE_FOCUS_KEY);

    lv_image_set_src(GUI_Image__screen__image_pump, &upload_pump_default_2209f52c2b684891a683c537665bff63_png);

    lv_obj_add_style(GUI_Image__screen__image_pump, &GUI_Style__class_RQpsGUOUM2MQlZ__, LV_PART_MAIN | LV_STATE_FOCUS_KEY);

    lv_image_set_src(GUI_Image__screen__image_temp, &upload_temp_default_621681c5208545e2826b83f4d3b14af4_png);

    lv_obj_add_style(GUI_Image__screen__image_temp, &GUI_Style__class_kQhxpOTcdABq6S__, LV_PART_MAIN | LV_STATE_FOCUS_KEY);

    lv_obj_add_style(GUI_Label__screen__label_feeder, &GUI_Style__class_Po5RedTPk2yA0O__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_add_style(GUI_Container__screen__container_pellets, &GUI_Style__class_JLjgRKZlG3PLwb__,
                     LV_PART_MAIN | LV_STATE_DISABLED);

    lv_image_set_src(GUI_Image__screen__image_pellets, &upload_pellets_f3d489963922498cb6e2968451381875_png);

    lv_image_set_src(GUI_Image__screen__image_mask_1, &upload_mask_78538c7eda1b4d71beae224c2b12f7ef_png);

    lv_image_set_src(GUI_Image__screen__image_mask_2, &upload_mask_78538c7eda1b4d71beae224c2b12f7ef_png);

    lv_image_set_src(GUI_Image__screen__image_fish_left, &upload_fish_5edb69f1a2074c22aefac4e65115b78a_png);

    lv_image_set_src(GUI_Image__screen__image_ph, &upload_ph_default_6af3d17034cf4c5eba8ec247c6a0a5e3_png);

    lv_obj_add_style(GUI_Image__screen__image_ph, &GUI_Style__class_lEwzm0HEVT8FXh__, LV_PART_MAIN | LV_STATE_FOCUS_KEY);

    lv_obj_add_style(GUI_Label__screen__label_humidity, &GUI_Style__class_ZIoG8YrT7KukDQ__,
                     LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_add_style(GUI_Label__screen__label_temp, &GUI_Style__class_lgBZGBOnehkOGK__, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_image_set_src(GUI_Image__screen__image__glare, &upload_glare_4f2aa3d950644b2082af79625d27954e_png);

    lv_image_set_src(GUI_Image__screen__image_fish_right, &upload_fish_rightfacing_298afa40663d4692b3ae2c6014aca264_png);

    lv_image_set_src(GUI_Image__screen__image_showel, &upload_showel_2c0e59cbf77347d8ae7f81ea20dce184_png);

    lv_obj_add_style(GUI_Image__screen__image_showel, &GUI_Style__class_4hl6Ib9tUH2WR7__, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(GUI_Image__screen__image_showel, &GUI_Style__class_TBckYtKz4f3tdq__, LV_PART_MAIN | LV_STATE_DISABLED);
    lv_obj_add_style(GUI_Image__screen__image_showel, &GUI_Style__class_Hr75QYtGhtaGd0__,
                     LV_PART_MAIN | LV_STATE_FOCUS_KEY);

}


