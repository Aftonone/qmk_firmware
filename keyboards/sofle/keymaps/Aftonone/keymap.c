// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

enum sofle_layers {
    /* _M_XYZ = Mac Os, _W_XYZ = Win/Linux */
    _QWERTY,
    _COLEMAK,
    _GAME,
    _LOWER,
    _RAISE,
    _ADJUST,
    _MOUSE,
};

enum custom_keycodes {
    KC_PRVWD = QK_USER,
    KC_NXTWD,
    KC_LSTRT,
    KC_LEND
};

// Tap Dance Definitions
enum {
    DOT_SPC
};

#define KC_QWERTY PDF(_QWERTY)
#define KC_COLEMAK PDF(_COLEMAK)
#define KC_GAME PDF(_GAME)

// 1st layer on the encoder cycle
#define LAYER_CYCLE_START 0
// Last layer on the encoder cycle
#define LAYER_CYCLE_END   2


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * QWERTY
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  `   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |  `   |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  | Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 * |------+------+------+------+------+------|  PLAY |    | MUTE  |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | MOUSE | Oviw | Srch |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_QWERTY] = LAYOUT(
  KC_ESC,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_MINS,
  KC_GRV,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  KC_BSPC,
  KC_TAB,   LGUI_T(KC_A), LALT_T(KC_S), LSFT_T(KC_D), LCTL_T(KC_F),    KC_G,                     KC_H,    RCTL_T(KC_J), RSFT_T(KC_K), LALT_T(KC_L), RGUI_T(KC_SCLN),  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MPLY,   KC_MUTE, KC_N,    KC_M,   KC_COMM, KC_DOT, KC_SLSH,  KC_RSFT,
                 LGUI(KC_SPC),LGUI(KC_TAB),KC_LCTL, TL_LOWR, KC_ENT,      TD(DOT_SPC),  TL_UPPR,  MO(_MOUSE), KC_RALT, LGUI(KC_SPC)
),
/*
 * COLEMAK
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  `   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  `   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | ESC  |   Q  |   W  |   F  |   P  |   G  |                    |   J  |   L  |   U  |   Y  |   ;  | Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | TAB  |   A  |   R  |   S  |   T  |   D  |-------.    ,-------|   H  |   N  |   E  |   I  |   O  |  '   |
 * |------+------+------+------+------+------|  PLAY |    |  MUTE |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   K  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_COLEMAK] = LAYOUT(
  KC_GRV,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_GRV,
  KC_ESC,   KC_Q,   KC_W,    KC_F,    KC_P,    KC_G,                      KC_J,    KC_L,    KC_U,    KC_Y, KC_SCLN,  KC_BSPC,
  KC_TAB,   KC_A,   KC_R,    KC_S,    KC_T,    KC_D,                      KC_H,    KC_N,    KC_E,    KC_I,    KC_O,  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MPLY,      KC_MUTE, KC_K,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
                 KC_LGUI,KC_LALT,KC_LCTL, TL_LOWR, KC_ENT,      KC_SPC,  TL_UPPR, KC_RCTL, KC_RALT, LALT(KC_SPC)
),
/*
 * GAME
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  `   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |  `   |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  | Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 * |------+------+------+------+------+------|  PLAY |    | MUTE  |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Space  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_GAME] = LAYOUT(
  KC_ESC,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_MINS,
  KC_GRV,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  KC_BSPC,
  KC_TAB,   KC_A,   KC_S,    KC_D,    KC_F,    KC_G,                     KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN,  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MPLY,   KC_MUTE, KC_N,    KC_M,   KC_COMM, KC_DOT, KC_SLSH,  SC_SENT,
                 KC_LGUI,KC_LALT,KC_LCTL, TL_LOWR, KC_SPC,      KC_SPC,  TL_UPPR,  KC_RCTL, KC_RALT, LALT(KC_SPC)
),
/* LOWER (symbl)
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  | F11  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |  `   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  | F12  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   !  |   @  |   #  |   $  |   %  |-------.    ,-------|   ^  |   &  |   *  |   (  |   )  |   |  |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * | Shift|  =   |  -   |  +   |   {  |   }  |-------|    |-------|   [  |   ]  |   ;  |   :  |   \  | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_LOWER] = LAYOUT(
  _______,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                       KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,
  KC_GRV,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_F12,
  _______, KC_EXLM,   KC_AT, KC_HASH,  KC_DLR, KC_PERC,                       KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_PIPE,
  _______,  KC_EQL, KC_MINS, KC_PLUS, KC_LCBR, KC_RCBR, _______,       _______, KC_LBRC, KC_RBRC, KC_SCLN, KC_COLN, KC_BSLS, _______,
                       LGUI(KC_J), _______, _______, _______, _______,       _______, _______, _______, _______, _______
),
/* RAISE (mod)
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Esc  | Ins  | Pscr | Menu |      |      |                    |      | PWrd |  Up  | NWrd | DLine| Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  | LAt  | LCtl |LShift|      | Caps |-------.    ,-------|      | Left | Down | Rigth|  Del | Home |
 * |------+------+------+------+------+------|  MUTE  |    |       |------+------+------+------+------+------|
 * |Shift | Undo |  Cut | Copy | Paste|      |-------|    |-------|      | LStr |      | LEnd |      | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_RAISE] = LAYOUT(
  _______, _______ , _______ , _______ , _______ , _______,                           _______,  _______  , _______,  _______ ,  _______ ,_______,
  _______,  KC_INS,  KC_PSCR,   KC_APP,  XXXXXXX, XXXXXXX,                        KC_PGUP, KC_PRVWD,   KC_UP, KC_NXTWD,C(KC_BSPC), KC_BSPC,
  _______, KC_LALT,  KC_LCTL,  KC_LSFT,  XXXXXXX, KC_CAPS,                       KC_PGDN,  KC_LEFT, KC_DOWN, KC_RGHT,  KC_DEL, KC_HOME,
  _______, C(KC_Z), C(KC_X), C(KC_C), C(KC_V), XXXXXXX,  _______,       _______,  XXXXXXX, KC_LSTRT, XXXXXXX, KC_LEND,   XXXXXXX, _______,
                         _______, _______, _______, _______, KC_ENT,       _______, _______, _______, _______, _______
),
/* ADJUST
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | BOOT |      | QRTY | CLMK | GAME |      |                    | CRCT | ASFT |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | CAPS |      | MAC  |      |      |      |-------.    ,-------|      | VOLDO| MUTE | VOLUP|      |      |
 * |------+------+------+------+------+------|       |    |       |------+------+------+------+------+------|
 * |      |      |      |      |      |      |-------|    |-------|      | PREV | PLAY | NEXT |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
  [_ADJUST] = LAYOUT(
  XXXXXXX , XXXXXXX,  XXXXXXX ,  XXXXXXX , XXXXXXX, XXXXXXX,                     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  QK_BOOT  , XXXXXXX,KC_QWERTY,KC_COLEMAK,KC_GAME,XXXXXXX,                     AC_TOGG, QK_AUTO_SHIFT_TOGGLE, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  KC_CAPS_LOCK , XXXXXXX,CG_TOGG, XXXXXXX,    XXXXXXX,  XXXXXXX,                     XXXXXXX, KC_VOLD, KC_MUTE, KC_VOLU, XXXXXXX, XXXXXXX,
  XXXXXXX , XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX,  XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, XXXXXXX,
                   _______, _______, _______, _______, _______,     _______, _______, _______, _______, _______
),
/* MOUSE
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |  M4  |      |  M5  | SCRU |                    | SCRU |      |  UP  |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      | MCLK | RCLK | LCLK | SCRD |-------.    ,-------| SCRD | LFT  | DWN  | RGHT | LCLK |      |
 * |------+------+------+------+------+------|       |    |       |------+------+------+------+------+------|
 * |      |      |      | ACL0 | ACL1 | ACL2 |-------|    |-------|      |      |      |      |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            |      | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
  [_MOUSE] = LAYOUT(
  XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX,                                                                    XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX,
  XXXXXXX , XXXXXXX , QK_MOUSE_BUTTON_4 , XXXXXXX , QK_MOUSE_BUTTON_5 , QK_MOUSE_WHEEL_UP,                                      QK_MOUSE_WHEEL_UP , XXXXXXX , QK_MOUSE_CURSOR_UP , XXXXXXX , XXXXXXX , XXXXXXX,
  XXXXXXX , XXXXXXX , QK_MOUSE_BUTTON_3 , QK_MOUSE_BUTTON_2 , QK_MOUSE_BUTTON_1 , QK_MOUSE_WHEEL_DOWN,                          QK_MOUSE_WHEEL_DOWN , QK_MOUSE_CURSOR_LEFT , QK_MOUSE_CURSOR_DOWN , QK_MOUSE_CURSOR_RIGHT , QK_MOUSE_BUTTON_1 , XXXXXXX,
  XXXXXXX , XXXXXXX , XXXXXXX , QK_MOUSE_ACCELERATION_0 , QK_MOUSE_ACCELERATION_1 , QK_MOUSE_ACCELERATION_2, XXXXXXX,     XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX , XXXXXXX,
                      _______ , _______ , _______ , _______ , _______,    _______ , _______ , _______ , _______ , _______
  )
};

void dot_spc(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            register_code(KC_SPC); unregister_code(KC_SPC);
            break;
        case 2:
            register_code(KC_DOT); unregister_code(KC_DOT); register_code(KC_SPC); unregister_code(KC_SPC);
            break;
        case 3:
            register_code(KC_LSFT); register_code(KC_SLSH); unregister_code(KC_SLSH); unregister_code(KC_LSFT); register_code(KC_SPC); unregister_code(KC_SPC);
            break;
    }
}

tap_dance_action_t tap_dance_actions[] = {
    [DOT_SPC] = ACTION_TAP_DANCE_FN(dot_spc),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_PRVWD:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    register_mods(mod_config(MOD_LALT));
                    register_code(KC_LEFT);
                } else {
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_LEFT);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LALT));
                    unregister_code(KC_LEFT);
                } else {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_LEFT);
                }
            }
            break;
        case KC_NXTWD:
             if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    register_mods(mod_config(MOD_LALT));
                    register_code(KC_RIGHT);
                } else {
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_RIGHT);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LALT));
                    unregister_code(KC_RIGHT);
                } else {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_RIGHT);
                }
            }
            break;
        case KC_LSTRT:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                     //CMD-arrow on Mac, but we have CTL and GUI swapped
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_LEFT);
                } else {
                    register_code(KC_HOME);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_LEFT);
                } else {
                    unregister_code(KC_HOME);
                }
            }
            break;
        case KC_LEND:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    //CMD-arrow on Mac, but we have CTL and GUI swapped
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_RIGHT);
                } else {
                    register_code(KC_END);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_RIGHT);
                } else {
                    unregister_code(KC_END);
                }
            }
            break;
    }
    return true;
}

static void cycle_base_layer(bool clockwise) {
    uint8_t current_layer = get_highest_layer(layer_state);
    if (current_layer < LAYER_CYCLE_START || current_layer > LAYER_CYCLE_END) {
        return;
    }

    uint8_t next_layer;
    if (clockwise) {
        next_layer = current_layer == LAYER_CYCLE_START ? LAYER_CYCLE_END : current_layer - 1;
    } else {
        next_layer = current_layer == LAYER_CYCLE_END ? LAYER_CYCLE_START : current_layer + 1;
    }

    layer_move(next_layer);
}

bool encoder_update_user(uint8_t index, bool clockwise) {
    uint8_t current_layer = get_highest_layer(layer_state);
    if (current_layer == _MOUSE) {
        if (index == 0) {
            tap_code(clockwise ? KC_PGUP : KC_PGDN);
            return false;
        }
    } else if (current_layer == _LOWER) {
        if (index == 0) {
            tap_code(clockwise ? KC_UP : KC_DOWN);
            return false;
        }
        if (index == 1) {
            tap_code(clockwise ? KC_MPRV : KC_MNXT);
            return false;
        }
    } else {
        if (index == 0) {
            cycle_base_layer(clockwise);
            return false;
        }
    }

    return true;
}

#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}

static void draw_speedometer_pixel(uint8_t x, uint8_t y, bool on) {
    oled_write_pixel(x, y, on);
    oled_write_pixel(x, y + 1, on);
}

static void draw_speedometer_line(uint8_t x0, uint8_t y0, uint8_t x1, uint8_t y1, bool on) {
    int16_t dx  = x1 > x0 ? x1 - x0 : x0 - x1;
    int16_t sx  = x0 < x1 ? 1 : -1;
    int16_t dy  = -(y1 > y0 ? y1 - y0 : y0 - y1);
    int16_t sy  = y0 < y1 ? 1 : -1;
    int16_t err = dx + dy;

    while (true) {
        draw_speedometer_pixel(x0, y0, on);
        if (x0 == x1 && y0 == y1) {
            break;
        }

        int16_t twice_err = 2 * err;
        if (twice_err >= dy) {
            err += dy;
            x0 += sx;
        }
        if (twice_err <= dx) {
            err += dx;
            y0 += sy;
        }
    }
}

static uint8_t speedometer_arc_height(uint8_t x) {
    if (x <= 15) {
        int16_t dx = 15 - x;
        return 14 * (196 - dx * dx) / 196;
    }

    uint8_t dx = x - 15;
    return dx >= 7 ? 13 : 14 - (dx * dx) / 49;
}

static void draw_wpm_speedometer(uint8_t wpm) {
    enum {
        CENTER_X = 15,
        CENTER_Y = 100,
        MAX_WPM  = 120,
    };
    static bool    initialized;
    static uint8_t previous_wpm;
    static uint8_t previous_tip_x;
    static uint8_t previous_tip_y;

    if (wpm > MAX_WPM) {
        wpm = MAX_WPM;
    }
    if (initialized && wpm == previous_wpm) {
        return;
    }

    uint8_t tip_x = 1 + (wpm * 28) / MAX_WPM;
    uint8_t tip_y = CENTER_Y - speedometer_arc_height(tip_x);

    if (initialized) {
        draw_speedometer_line(CENTER_X, CENTER_Y, previous_tip_x, previous_tip_y, false);
    }

    for (uint8_t x = 1; x <= 29; x++) {
        draw_speedometer_pixel(x, CENTER_Y - speedometer_arc_height(x), true);
    }

    static const uint8_t tick_x[]  = {1, 8, 15, 22, 29};
    static const int8_t  tick_dx[] = {-1, -1, 0, 1, 1};
    static const int8_t  tick_dy[] = {-1, -2, -3, -2, -1};
    for (uint8_t i = 0; i < ARRAY_SIZE(tick_x); i++) {
        uint8_t x = tick_x[i];
        uint8_t y = CENTER_Y - speedometer_arc_height(x);
        draw_speedometer_line(x, y, x + tick_dx[i], y + tick_dy[i], true);
    }

    draw_speedometer_line(CENTER_X, CENTER_Y, tip_x, tip_y, true);
    oled_write_pixel(CENTER_X, CENTER_Y, true);
    oled_write_pixel(CENTER_X - 1, CENTER_Y, true);
    oled_write_pixel(CENTER_X + 1, CENTER_Y, true);
    oled_write_pixel(CENTER_X, CENTER_Y - 1, true);

    previous_tip_x = tip_x;
    previous_tip_y = tip_y;
    previous_wpm  = wpm;
    initialized    = true;
}

static void print_slave_status_narrow(void) {
    // LINE COST: this panel is 5 chars wide, and a word that exactly
    // fills a line eats an extra blank line under oled_write_ln_P() --
    // the cursor wraps to the next line, and the driver's page-advance
    // then clears it as the "rest of the current" line. So every name
    // below is either 5 chars or ends in an explicit '\n'. Break this
    // and the screen comes up one line short: text below shifts up and
    // the last line stays stale (the framebuffer is only cleared at init).
    oled_write_ln_P(PSTR("LYOUT"), false);
    switch (get_highest_layer(layer_state | default_layer_state)) {
        case _QWERTY:
            oled_write_ln_P(PSTR("Qwrty"), false);
            break;
        case _COLEMAK:
            oled_write_ln_P(PSTR("Clmk\n"), false);
            break;
        case _GAME:
            oled_write_ln_P(PSTR("Game\n"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Mod\n"), false);
            break;
    }
    oled_write_ln_P(PSTR("LAYER"), false);
    switch (get_highest_layer(layer_state)) {
        case _QWERTY:
        case _COLEMAK:
        case _GAME:
            oled_write_ln_P(PSTR("Base\n"), false);
            break;
        case _LOWER:
            oled_write_ln_P(PSTR("Symbl"), false);
            break;
        case _RAISE:
            oled_write_ln_P(PSTR("Mod\n"), false);
            break;
        case _ADJUST:
            oled_write_ln_P(PSTR("Adjst"), false);
            break;
        case _MOUSE:
            oled_write_ln_P(PSTR("Mouse"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Undef"), false);
    }
    oled_write_ln_P(PSTR("\n"), false);

    uint8_t wpm = get_current_wpm();
    char    wpm_str[4];
    if (wpm > 120) {
        wpm = 120;
    }
    wpm_str[0] = '0' + wpm / 100;
    wpm_str[1] = '0' + (wpm / 10) % 10;
    wpm_str[2] = '0' + wpm % 10;
    wpm_str[3] = '\0';

    draw_wpm_speedometer(wpm);
    oled_set_cursor(1, 13);
    oled_write(wpm_str, false);
}

static void print_status_narrow(void) {
    oled_write_P(PSTR("\n\n"), false);
    led_t led_usb_state = host_keyboard_led_state();
    oled_write_ln_P(PSTR("CPSLK"), led_usb_state.caps_lock);
    oled_write_ln_P(PSTR("CRRCT"), autocorrect_is_enabled());
    oled_write_ln_P(PSTR("SHIFT"), get_autoshift_state());
    oled_write_ln_P(PSTR("MAC"), keymap_config.swap_lctl_lgui);
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        print_status_narrow();
    } else {
        print_slave_status_narrow();
    }
    return true;
}
#endif
