#ifndef _GUI_HEADER_INCLUDED
#define _GUI_HEADER_INCLUDED

#ifdef __cplusplus
extern "C" {
#endif


#if defined __has_include
#if __has_include("lvgl.h")
#include "lvgl.h"
#elif __has_include("lvgl/lvgl.h")
#include "lvgl/lvgl.h"
#else
#include "lvgl.h"
#endif
#else
#include "lvgl.h"
#endif
#include "ui_helpers.h"

extern lv_obj_t * GUI_Screen__screen;
LV_FONT_DECLARE(ka45_1);
extern lv_obj_t * GUI_Label__screen__label_ph;
LV_FONT_DECLARE(ka25_1);
extern lv_obj_t * GUI_Label__screen__label_ph_1;
extern lv_obj_t * GUI_Image__screen__image__plant;
extern lv_obj_t * GUI_Container__screen__container_bubble;
extern lv_obj_t  * GUI_Image__screen__image_bubble;
extern lv_obj_t  * GUI_Image__screen__image_mask;
extern lv_obj_t * GUI_Image__screen__image_bed;
extern lv_obj_t * GUI_Image__screen__image_feeder;
extern lv_obj_t * GUI_Image__screen__image_pump;
extern lv_obj_t * GUI_Image__screen__image_temp;
extern lv_obj_t * GUI_Label__screen__label_feeder;
extern lv_obj_t * GUI_Container__screen__container_pellets;
extern lv_obj_t  * GUI_Image__screen__image_pellets;
extern lv_obj_t  * GUI_Image__screen__image_mask_1;
extern lv_obj_t  * GUI_Image__screen__image_mask_2;
extern lv_obj_t * GUI_Image__screen__image_fish_left;
extern lv_obj_t * GUI_Image__screen__image_ph;
extern lv_obj_t * GUI_Label__screen__label_humidity;
extern lv_obj_t * GUI_Label__screen__label_temp;
extern lv_obj_t * GUI_Image__screen__image__glare;
extern lv_obj_t * GUI_Image__screen__image_fish_right;
extern lv_obj_t * GUI_Image__screen__image_showel;


// Animation timeline declarations, one for each event
extern lv_anim_timeline_t * GUI_Timeline__bubble_animation__action_lE32UvBiMUdPjo;
extern lv_anim_timeline_t * GUI_Timeline__pellets_animation__action_zBfFm0FXQ5hDk5;


// Screen-specific function declarations
void GUI_initScreen__screen();
void GUI_initScreenTexts__screen();
void GUI_initScreenStyles__screen();

extern lv_style_t GUI_Style__class_a1tJdyusfmu5k3__;
extern lv_style_t GUI_Style__class_VoeuURW8vWmWYr__;
extern lv_style_t GUI_Style__class_9A02IYUfP2rjjQ__;
extern lv_style_t GUI_Style__class_z6oK69AWYClqyM__;
extern lv_style_t GUI_Style__class_XfhBLm0Qqqp3RG__;
extern lv_style_t GUI_Style__class_7sbuQ522sESWt0__;
extern lv_style_t GUI_Style__class_RQpsGUOUM2MQlZ__;
extern lv_style_t GUI_Style__class_kQhxpOTcdABq6S__;
extern lv_style_t GUI_Style__class_Po5RedTPk2yA0O__;
extern lv_style_t GUI_Style__class_JLjgRKZlG3PLwb__;
extern lv_style_t GUI_Style__class_lEwzm0HEVT8FXh__;
extern lv_style_t GUI_Style__class_ZIoG8YrT7KukDQ__;
extern lv_style_t GUI_Style__class_lgBZGBOnehkOGK__;
extern lv_style_t GUI_Style__class_4hl6Ib9tUH2WR7__;
extern lv_style_t GUI_Style__class_TBckYtKz4f3tdq__;
extern lv_style_t GUI_Style__class_Hr75QYtGhtaGd0__;


void GUI_load();

void GUI_init();

void GUI_refresh();


void GUI_initHAL();
void HAL_init();

void GUI_initFramework();

void GUI_loadContent();


void GUI_initContent();


void GUI_initTheme();


void GUI_initScreens();


void GUI_loadFirstScreen();


void GUI_initScreenContents();

void GUI_initScreenTexts();

void GUI_initScreenStyles();


void GUI_initGlobalStyles();


void GUI_initAnimations();




void GUI_event__Screen__screen__Screen_Loaded(lv_event_t * event);



#ifdef __cplusplus
} //extern "C"
#endif

#endif //_GUI_HEADER_INCLUDED

LV_IMG_DECLARE( upload_bubble_2cb760f8dd9a4ad79a40e755eac1fd16_png );
LV_IMG_DECLARE( upload_mask_78538c7eda1b4d71beae224c2b12f7ef_png );
LV_IMG_DECLARE( upload_plant_c1db518df8a441dab83ed3869c6448a3_png );
LV_IMG_DECLARE( upload_pump_default_2209f52c2b684891a683c537665bff63_png );
LV_IMG_DECLARE( upload_feeder_focused_a10a193934734247b1ead3124b0df31a_png );
LV_IMG_DECLARE( upload_bed_41318f05beb64916aa8276e9cf23a92a_png );
LV_IMG_DECLARE( upload_feeder_default_31a71d6f5b1f4d65b8bd736a8d95069f_png );
LV_IMG_DECLARE( upload_pellets_f3d489963922498cb6e2968451381875_png );
LV_IMG_DECLARE( upload_temp_focused_cfc850383f0f41ba864a4dd44cb1f3a4_png );
LV_IMG_DECLARE( upload_temp_default_621681c5208545e2826b83f4d3b14af4_png );
LV_IMG_DECLARE( upload_pump_focused_eb9e65a05b154d0ca38b1ac6c93e547a_png );
LV_IMG_DECLARE( upload_ph_default_6af3d17034cf4c5eba8ec247c6a0a5e3_png );
LV_IMG_DECLARE( upload_ph_focused_660e06a335c0425da283a4836e1dabd3_png );
LV_IMG_DECLARE( upload_fish_5edb69f1a2074c22aefac4e65115b78a_png );
LV_IMG_DECLARE( upload_showel_2c0e59cbf77347d8ae7f81ea20dce184_png );
LV_IMG_DECLARE( upload_fish_rightfacing_298afa40663d4692b3ae2c6014aca264_png );
LV_IMG_DECLARE( upload_glare_4f2aa3d950644b2082af79625d27954e_png );
