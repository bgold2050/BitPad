#include QMK_KEYBOARD_H

enum layers {
    _GENERAL,
    _FUSION,
    _KICAD,
    _STUDENT
};

enum custom_keycodes {
    NEXT_PROFILE = SAFE_RANGE
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_GENERAL] = LAYOUT(
        LGUI(KC_C), LGUI(KC_V), LGUI(KC_X), NEXT_PROFILE,
        LGUI(KC_Z), LGUI(LSFT(KC_Z)), LGUI(KC_S), LGUI(KC_A)
    ),

    [_FUSION] = LAYOUT(
        KC_ESC, KC_UNDO, KC_C, NEXT_PROFILE,
        KC_DELETE, KC_COPY, KC_PASTE, KC_S
    ),

    [_KICAD] = LAYOUT(
        KC_ESC, KC_Z, KC_Y, NEXT_PROFILE,
        KC_DELETE, KC_C, KC_V, KC_S
    ),

    [_STUDENT] = LAYOUT(
        KC_ESC, KC_C, KC_V, NEXT_PROFILE,
        KC_TAB, KC_ENTER, KC_UP, KC_DOWN
    )
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        switch (keycode) {
            case NEXT_PROFILE:
                layer_move((get_highest_layer(layer_state) + 1) % 4);
                return false;
        }
    }
    return true;
}

bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    }
    return true;
}

#ifdef OLED_ENABLE
bool oled_task_user(void) {
    oled_write_ln_P(PSTR("OrpheusPad"), false);

    switch (get_highest_layer(layer_state)) {
        case _GENERAL:
            oled_write_ln_P(PSTR("General"), false);
            break;
        case _FUSION:
            oled_write_ln_P(PSTR("Fusion 360"), false);
            break;
        case _KICAD:
            oled_write_ln_P(PSTR("KiCad"), false);
            break;
        case _STUDENT:
            oled_write_ln_P(PSTR("Student 360"), false);
            break;
    }

    return false;
}
#endif
