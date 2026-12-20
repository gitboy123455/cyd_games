#pragma once
#include <lvgl.h>
#include <stdint.h>

// Dynamic High-Contrast Theme Colors
lv_color_t ui_color_bg();
lv_color_t ui_color_card();
lv_color_t ui_color_primary();
lv_color_t ui_color_accent();
lv_color_t ui_color_text();
lv_color_t ui_color_dim();
lv_color_t ui_color_success();
lv_color_t ui_color_warning();

#define UI_COLOR_BG       ui_color_bg()
#define UI_COLOR_CARD     ui_color_card()
#define UI_COLOR_PRIMARY  ui_color_primary()
#define UI_COLOR_ACCENT   ui_color_accent()
#define UI_COLOR_TEXT     ui_color_text()
#define UI_COLOR_DIM      ui_color_dim()
#define UI_COLOR_SUCCESS  ui_color_success()
#define UI_COLOR_WARNING  ui_color_warning()

lv_obj_t* ui_create_screen();
lv_obj_t* ui_create_back_btn(lv_obj_t* parent);
lv_obj_t* ui_create_btn(lv_obj_t* parent, const char* text, lv_coord_t w, lv_coord_t h);
lv_obj_t* ui_create_title(lv_obj_t* parent, const char* text);
lv_color_t ui_absolute_color_hex(uint32_t hex);
