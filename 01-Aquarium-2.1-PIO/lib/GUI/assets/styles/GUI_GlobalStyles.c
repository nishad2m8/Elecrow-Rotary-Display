#include "../../GUI.h"



void GUI_initGlobalStyles()
{
    lv_style_init(&GUI_Style__class_a1tJdyusfmu5k3__);
    lv_style_set_bg_color(&GUI_Style__class_a1tJdyusfmu5k3__, lv_color_make(87, 180, 213));
    lv_style_set_bg_opa(&GUI_Style__class_a1tJdyusfmu5k3__, 255);
    lv_style_set_radius(&GUI_Style__class_a1tJdyusfmu5k3__, 0);

    lv_style_init(&GUI_Style__class_VoeuURW8vWmWYr__);
    lv_style_set_text_letter_space(&GUI_Style__class_VoeuURW8vWmWYr__, 0);
    lv_style_set_text_line_space(&GUI_Style__class_VoeuURW8vWmWYr__, 0);
    lv_style_set_text_align(&GUI_Style__class_VoeuURW8vWmWYr__, LV_TEXT_ALIGN_RIGHT);
    lv_style_set_text_color(&GUI_Style__class_VoeuURW8vWmWYr__, lv_color_make(255, 255, 255));
    lv_style_set_text_opa(&GUI_Style__class_VoeuURW8vWmWYr__, 255);
    lv_style_set_text_font(&GUI_Style__class_VoeuURW8vWmWYr__, &ka45_1);

    lv_style_init(&GUI_Style__class_9A02IYUfP2rjjQ__);
    lv_style_set_text_letter_space(&GUI_Style__class_9A02IYUfP2rjjQ__, 0);
    lv_style_set_text_line_space(&GUI_Style__class_9A02IYUfP2rjjQ__, 0);
    lv_style_set_text_align(&GUI_Style__class_9A02IYUfP2rjjQ__, LV_TEXT_ALIGN_RIGHT);
    lv_style_set_text_color(&GUI_Style__class_9A02IYUfP2rjjQ__, lv_color_make(255, 255, 255));
    lv_style_set_text_opa(&GUI_Style__class_9A02IYUfP2rjjQ__, 255);
    lv_style_set_text_font(&GUI_Style__class_9A02IYUfP2rjjQ__, &ka25_1);

    lv_style_init(&GUI_Style__class_z6oK69AWYClqyM__);
    lv_style_set_min_width(&GUI_Style__class_z6oK69AWYClqyM__, 0);
    lv_style_set_max_width(&GUI_Style__class_z6oK69AWYClqyM__, 8000);
    lv_style_set_min_height(&GUI_Style__class_z6oK69AWYClqyM__, 0);
    lv_style_set_max_height(&GUI_Style__class_z6oK69AWYClqyM__, 8000);
    lv_style_set_transform_scale_x(&GUI_Style__class_z6oK69AWYClqyM__, 256);
    lv_style_set_transform_scale_y(&GUI_Style__class_z6oK69AWYClqyM__, 256);
    lv_style_set_transform_rotation(&GUI_Style__class_z6oK69AWYClqyM__, 0);
    lv_style_set_transform_pivot_x(&GUI_Style__class_z6oK69AWYClqyM__, 30);
    lv_style_set_transform_pivot_y(&GUI_Style__class_z6oK69AWYClqyM__, 134);

    lv_style_init(&GUI_Style__class_XfhBLm0Qqqp3RG__);
    lv_style_set_blend_mode(&GUI_Style__class_XfhBLm0Qqqp3RG__, LV_BLEND_MODE_NORMAL);
    lv_style_set_opa(&GUI_Style__class_XfhBLm0Qqqp3RG__, 0);

    lv_style_init(&GUI_Style__class_7sbuQ522sESWt0__);
    lv_style_set_bg_image_src(&GUI_Style__class_7sbuQ522sESWt0__,
                              &upload_feeder_focused_a10a193934734247b1ead3124b0df31a_png);
    lv_style_set_bg_image_opa(&GUI_Style__class_7sbuQ522sESWt0__, 255);

    lv_style_init(&GUI_Style__class_RQpsGUOUM2MQlZ__);
    lv_style_set_bg_image_src(&GUI_Style__class_RQpsGUOUM2MQlZ__,
                              &upload_pump_focused_eb9e65a05b154d0ca38b1ac6c93e547a_png);
    lv_style_set_bg_image_opa(&GUI_Style__class_RQpsGUOUM2MQlZ__, 255);

    lv_style_init(&GUI_Style__class_kQhxpOTcdABq6S__);
    lv_style_set_bg_image_src(&GUI_Style__class_kQhxpOTcdABq6S__,
                              &upload_temp_focused_cfc850383f0f41ba864a4dd44cb1f3a4_png);
    lv_style_set_bg_image_opa(&GUI_Style__class_kQhxpOTcdABq6S__, 255);

    lv_style_init(&GUI_Style__class_Po5RedTPk2yA0O__);
    lv_style_set_text_letter_space(&GUI_Style__class_Po5RedTPk2yA0O__, 0);
    lv_style_set_text_line_space(&GUI_Style__class_Po5RedTPk2yA0O__, -8);
    lv_style_set_text_align(&GUI_Style__class_Po5RedTPk2yA0O__, LV_TEXT_ALIGN_CENTER);
    lv_style_set_text_color(&GUI_Style__class_Po5RedTPk2yA0O__, lv_color_make(255, 255, 255));
    lv_style_set_text_opa(&GUI_Style__class_Po5RedTPk2yA0O__, 255);
    lv_style_set_text_font(&GUI_Style__class_Po5RedTPk2yA0O__, &ka25_1);

    lv_style_init(&GUI_Style__class_JLjgRKZlG3PLwb__);
    lv_style_set_blend_mode(&GUI_Style__class_JLjgRKZlG3PLwb__, LV_BLEND_MODE_NORMAL);
    lv_style_set_opa(&GUI_Style__class_JLjgRKZlG3PLwb__, 0);

    lv_style_init(&GUI_Style__class_lEwzm0HEVT8FXh__);
    lv_style_set_bg_image_src(&GUI_Style__class_lEwzm0HEVT8FXh__, &upload_ph_focused_660e06a335c0425da283a4836e1dabd3_png);
    lv_style_set_bg_image_opa(&GUI_Style__class_lEwzm0HEVT8FXh__, 255);

    lv_style_init(&GUI_Style__class_ZIoG8YrT7KukDQ__);
    lv_style_set_text_letter_space(&GUI_Style__class_ZIoG8YrT7KukDQ__, 0);
    lv_style_set_text_line_space(&GUI_Style__class_ZIoG8YrT7KukDQ__, 0);
    lv_style_set_text_align(&GUI_Style__class_ZIoG8YrT7KukDQ__, LV_TEXT_ALIGN_LEFT);
    lv_style_set_text_color(&GUI_Style__class_ZIoG8YrT7KukDQ__, lv_color_make(255, 255, 255));
    lv_style_set_text_opa(&GUI_Style__class_ZIoG8YrT7KukDQ__, 255);
    lv_style_set_text_font(&GUI_Style__class_ZIoG8YrT7KukDQ__, &ka45_1);

    lv_style_init(&GUI_Style__class_lgBZGBOnehkOGK__);
    lv_style_set_text_font(&GUI_Style__class_lgBZGBOnehkOGK__, &ka45_1);
    lv_style_set_text_color(&GUI_Style__class_lgBZGBOnehkOGK__, lv_color_make(255, 255, 255));
    lv_style_set_text_opa(&GUI_Style__class_lgBZGBOnehkOGK__, 255);
    lv_style_set_text_letter_space(&GUI_Style__class_lgBZGBOnehkOGK__, 0);
    lv_style_set_text_line_space(&GUI_Style__class_lgBZGBOnehkOGK__, 0);
    lv_style_set_text_align(&GUI_Style__class_lgBZGBOnehkOGK__, LV_TEXT_ALIGN_LEFT);

    lv_style_init(&GUI_Style__class_4hl6Ib9tUH2WR7__);
    lv_style_set_blend_mode(&GUI_Style__class_4hl6Ib9tUH2WR7__, LV_BLEND_MODE_NORMAL);
    lv_style_set_opa(&GUI_Style__class_4hl6Ib9tUH2WR7__, 130);

    lv_style_init(&GUI_Style__class_TBckYtKz4f3tdq__);
    lv_style_set_blend_mode(&GUI_Style__class_TBckYtKz4f3tdq__, LV_BLEND_MODE_NORMAL);
    lv_style_set_opa(&GUI_Style__class_TBckYtKz4f3tdq__, 0);

    lv_style_init(&GUI_Style__class_Hr75QYtGhtaGd0__);
    lv_style_set_blend_mode(&GUI_Style__class_Hr75QYtGhtaGd0__, LV_BLEND_MODE_NORMAL);
    lv_style_set_opa(&GUI_Style__class_Hr75QYtGhtaGd0__, 255);

}


