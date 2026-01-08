SET( SOURCES
    Behaviour/GUI_Animations.c
    Behaviour/GUI_Events.c
    Content/screens/screen.c
    GUI.c
    GUI_Variables.c
    assets/images/upload_bed_41318f05beb64916aa8276e9cf23a92a_png.c
    assets/images/upload_bubble_2cb760f8dd9a4ad79a40e755eac1fd16_png.c
    assets/images/upload_feeder_default_31a71d6f5b1f4d65b8bd736a8d95069f_png.c
    assets/images/upload_feeder_focused_a10a193934734247b1ead3124b0df31a_png.c
    assets/images/upload_fish_5edb69f1a2074c22aefac4e65115b78a_png.c
    assets/images/upload_fish_rightfacing_298afa40663d4692b3ae2c6014aca264_png.c
    assets/images/upload_glare_4f2aa3d950644b2082af79625d27954e_png.c
    assets/images/upload_mask_78538c7eda1b4d71beae224c2b12f7ef_png.c
    assets/images/upload_pellets_f3d489963922498cb6e2968451381875_png.c
    assets/images/upload_ph_default_6af3d17034cf4c5eba8ec247c6a0a5e3_png.c
    assets/images/upload_ph_focused_660e06a335c0425da283a4836e1dabd3_png.c
    assets/images/upload_plant_c1db518df8a441dab83ed3869c6448a3_png.c
    assets/images/upload_pump_default_2209f52c2b684891a683c537665bff63_png.c
    assets/images/upload_pump_focused_eb9e65a05b154d0ca38b1ac6c93e547a_png.c
    assets/images/upload_showel_2c0e59cbf77347d8ae7f81ea20dce184_png.c
    assets/images/upload_temp_default_621681c5208545e2826b83f4d3b14af4_png.c
    assets/images/upload_temp_focused_cfc850383f0f41ba864a4dd44cb1f3a4_png.c
    assets/styles/GUI_GlobalStyles.c
    fonts/ka25_1.c
    fonts/ka45_1.c
    ui_helpers.c
)

add_library( GUI ${SOURCES} )

