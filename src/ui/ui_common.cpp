#include "ui_common.h"
#include "screen_manager.h"
#include "../hal/prefs.h"

// High-Contrast Palettes: Dark Mode (true) vs True Light Mode (false)
lv_color_t ui_color_bg()      { return prefs_get_inverted() ? lv_color_hex(0x000000) : lv_color_hex(0xFFFFFF); }
lv_color_t ui_color_card()    { return prefs_get_inverted() ? lv_color_hex(0x16213e) : lv_color_hex(0xE2E8F0); }
lv_color_t ui_color_primary() { return prefs_get_inverted() ? lv_color_hex(0x0f3460) : lv_color_hex(0xCBD5E1); }
lv_color_t ui_color_accent()  { return prefs_get_inverted() ? lv_color_hex(0xe94560) : lv_color_hex(0xDC2626); }
lv_color_t ui_color_text()    { return prefs_get_inverted() ? lv_color_hex(0xFFFFFF) : lv_color_hex(0x000000); }
lv_color_t ui_color_dim()     { return prefs_get_inverted() ? lv_color_hex(0x94A3B8) : lv_color_hex(0x475569); }
lv_color_t ui_color_success() { return prefs_get_inverted() ? lv_color_hex(0x4ecca3) : lv_color_hex(0x15803D); }
lv_color_t ui_color_warning() { return prefs_get_inverted() ? lv_color_hex(0xf0a500) : lv_color_hex(0xD97706); }

lv_obj_t* ui_create_screen() {
    lv_obj_t* scr = lv_obj_create(NULL);
    lv_obj_set_style_bg_color(scr, UI_COLOR_BG, 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);
    return scr;
}

static void back_btn_cb(lv_event_t* e) {
    screen_manager_back_to_menu();
}

lv_obj_t* ui_create_back_btn(lv_obj_t* parent) {
    lv_obj_t* btn = lv_btn_create(parent);
    lv_obj_set_size(btn, 60, 30);
    lv_obj_align(btn, LV_ALIGN_TOP_LEFT, 5, 5);
    lv_obj_set_style_bg_color(btn, UI_COLOR_PRIMARY, 0);
    lv_obj_set_style_radius(btn, 6, 0);

    lv_obj_t* lbl = lv_label_create(btn);
    lv_label_set_text(lbl, LV_SYMBOL_LEFT " Back");
    lv_obj_set_style_text_color(lbl, UI_COLOR_TEXT, 0);
    lv_obj_set_style_text_font(lbl, &lv_font_montserrat_12, 0);
    lv_obj_center(lbl);

    lv_obj_add_event_cb(btn, back_btn_cb, LV_EVENT_CLICKED, NULL);
    return btn;
}

lv_obj_t* ui_create_btn(lv_obj_t* parent, const char* text, lv_coord_t w, lv_coord_t h) {
    lv_obj_t* btn = lv_btn_create(parent);
    lv_obj_set_size(btn, w, h);
    lv_obj_set_style_bg_color(btn, UI_COLOR_PRIMARY, 0);
    lv_obj_set_style_bg_color(btn, UI_COLOR_ACCENT, LV_STATE_PRESSED);
    lv_obj_set_style_radius(btn, 8, 0);
    lv_obj_set_style_shadow_width(btn, 4, 0);
    lv_obj_set_style_shadow_color(btn, lv_color_black(), 0);
    lv_obj_set_style_shadow_opa(btn, LV_OPA_50, 0);

    lv_obj_t* lbl = lv_label_create(btn);
    lv_label_set_text(lbl, text);
    lv_obj_set_style_text_color(lbl, UI_COLOR_TEXT, 0);
    lv_obj_set_style_text_font(lbl, &lv_font_montserrat_16, 0);
    lv_obj_center(lbl);

    return btn;
}

lv_obj_t* ui_create_title(lv_obj_t* parent, const char* text) {
    lv_obj_t* lbl = lv_label_create(parent);
    lv_label_set_text(lbl, text);
    lv_obj_set_style_text_color(lbl, UI_COLOR_ACCENT, 0);
    lv_obj_set_style_text_font(lbl, &lv_font_montserrat_20, 0);
    return lbl;
}

lv_color_t ui_absolute_color_hex(uint32_t hex) {
    // Hardware inversion is permanently off on 2432S024R, so always return the exact color
    return lv_color_hex(hex);
}

