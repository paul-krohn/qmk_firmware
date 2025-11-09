// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H
// uncomment for debug output
// #include "print.h"

enum sofle_layers {
    /* _M_XYZ = Mac Os, _W_XYZ = Win/Linux */
    _COLEMAK,
    _LOWER,
    _RAISE,
    _ADJUST
};

enum custom_keycodes {
    KC_PRVWD = QK_USER,
    KC_NXTWD,
    KC_LSTRT,
    KC_LEND,
    MUSIC_VOL_UP,
    MUSIC_VOL_DN
};

#define KC_COLEMAK PDF(_COLEMAK)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * COLEMAK
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  `   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  `   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | ESC  |   Q  |   W  |   F  |   P  |   G  |                    |   J  |   L  |   U  |   Y  |   ;  | -/mash |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | TAB  |   A  |   R  |   S  |   T  |   D  |-------.    ,-------|   H  |   N  |   E  |   I  |   O  |  '   |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   K  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | L2   | L1   | LALT | LGUI/bsp | /Space  /       \Enter \  | RGUI | RALT | L1   | L2   |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_COLEMAK] = LAYOUT(
  KC_GRV,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_BSPC,
  KC_TAB,   KC_Q,   KC_W,    KC_F,    KC_P,    KC_G,                      KC_J,    KC_L,    KC_U,    KC_Y, KC_SCLN,  MT(MOD_LALT | MOD_LCTL, KC_MINS),
  CTL_T(KC_ESC), MT(MOD_LSFT, KC_A), KC_R, LT(2, KC_S), LT(1, KC_T), KC_D,        KC_H,    LT(1, KC_N),    LT(2, KC_E),    KC_I, MT(MOD_RSFT, KC_O),  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MUTE,      XXXXXXX,KC_K,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
            LT(2, KC_LEFT), LT(1, KC_RIGHT), KC_LALT, MT(MOD_LGUI, KC_BSPC), KC_SPC,        CTL_T(KC_ENT),  MT(MOD_RGUI, KC_SPC), KC_RALT, LT(1, KC_UP), LT(_ADJUST, KC_DOWN)
),
/* LOWER
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |   `  |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  | F11  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |   \  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |Ctrl/esc|  ! |   @  |   #  |   $  |   %  |-------.    ,-------|   ^  |   &  |   *  |   (  |   )  |   |  |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * | Shift|  =   |  -   |  +   |   {  |   }  |-------|    |-------|      |  {   |   }  |   [  |   ]  | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | L2   | L1   | LALT | LGUI | /Space  /       \Enter \  | RGUI | RALT | L1   | L2   |
 *            |      |      |      |      |/       /         \  ctl \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_LOWER] = LAYOUT(
  _______,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                       KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_DEL,
  _______,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_BACKSLASH,
  _______, KC_EXLM,   KC_AT, KC_HASH,  KC_DLR, KC_PERC,                       KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_PIPE,
  _______,  KC_EQL, KC_MINS, KC_PLUS, _______, _______, _______,       _______, _______, KC_LCBR, KC_RCBR, KC_LBRC, KC_RBRC, _______,
                    _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______
),
/* RAISE
 * ,----------------------------------------.                    ,-----------------------------------------.
 * | def lyr|    |      |      |      |      |                    |      |  REV | PLAY | NEXT |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  | Ins  | Pscr | Menu |      |      |                    |      | PWrd |  Up  | NWrd | DLine| Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      | Caps | Left | Down | Right|      |-------.    ,-------|      | Left | Down | Right| Bspc | Del  |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |Shift | Undo |  Cut | Copy | Paste|      |-------|    |-------|      | LStr |      | LEnd |      | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | L2   | L1   | LALT | LGUI | /Space  /       \Enter \  | RGUI | RALT | L1   | L2   |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_RAISE] = LAYOUT(
  KC_COLEMAK, _______, _______, _______, _______, _______,                   _______,  KC_MPRV,  KC_MPLY, KC_MNXT,  _______ ,_______,
  _______,  _______,  _______,  _______,  _______, _______,                   _______, KC_HOME,   KC_UP, KC_PGUP, KC_BSPC,  _______,
  KC_CAPS,  KC_CAPS, LSA(KC_LEFT),  LSA(KC_DOWN), LSA(KC_RGHT) , _______,       _______,  KC_LEFT,  KC_DOWN, KC_RGHT, KC_BSPC, KC_DEL,
  _______, C(KC_Z), C(KC_X), C(KC_C), C(KC_V), _______, _______,       _______,  _______, KC_END,   _______, KC_PGDN,  _______, _______,
                    _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______
),
/* ADJUST
 * Layer for RGB control
 */
[_ADJUST] = LAYOUT(
  QK_BOOT,  QK_RGB_MATRIX_TOGGLE,  QK_RGB_MATRIX_MODE_NEXT,  QK_RGB_MATRIX_MODE_PREVIOUS,  QK_RGB_MATRIX_HUE_UP,  QK_RGB_MATRIX_HUE_DOWN,   _______,  _______,  _______,  _______,  _______,  _______,
  _______,  QK_RGB_MATRIX_SPEED_UP,  QK_RGB_MATRIX_SPEED_DOWN,  QK_RGB_MATRIX_VALUE_UP,  QK_RGB_MATRIX_VALUE_DOWN,  _______,                     _______,  _______,  _______,  _______,  _______,  _______,
  _______,  QK_RGB_MATRIX_SPEED_UP, QK_RGB_MATRIX_SPEED_DOWN,  _______,  _______,  _______,                     _______,  _______,  _______,  _______,  _______,  _______,
  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,  _______,
                      _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______
),
};

bool rgb_matrix_indicators_user(void) {
    static bool caps_lock_on = false;

    if (host_keyboard_led_state().caps_lock) {
        if (!caps_lock_on) {
            // Only print when Caps Lock is first engaged
            dprintf("\nLED Matrix Map (NO_LED=255):\n\n");
            caps_lock_on = true;
        }

        // Get current color and calculate opposite hue
        hsv_t current = rgb_matrix_get_hsv();
        uint8_t opposite_hue = (current.h + 128) % 256;

        // Convert to RGB
        hsv_t hsv = {opposite_hue, current.s, current.v};
        RGB rgb = hsv_to_rgb(hsv);

        // Loop through the matrix rows and columns
        for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
            for (uint8_t col = 0; col < MATRIX_COLS; col++) {

                uint8_t led_index = g_led_config.matrix_co[row][col];

                // Skip invalid LED positions
                if (led_index == NO_LED || led_index == 255) {
                    continue;
                }

                // uncomment to print matrix map line by line
                /*
                if (col == 0) {
                    dprintf("\nrow %d: ", row);
                }
                dprintf("%3d ", led_index);
                */
                // Test specific LED positions based on the matrix coordinates from info.json
                // First half (left side)
                // Letter key coordinates from matrix mapping in info.json <- profoundly mis-read by ai somehow
                if ((row == 5 && (col > 0 && col <= 5)) ||    // Row 1
                    (row == 6 && (col > 0 && col <= 5)) ||    // Row 2
                    (row == 7 && (col > 0 && col <= 5))) {    // Row 3
                    rgb_matrix_set_color(led_index, rgb.r, rgb.g, rgb.b);
                    // dprintf("Setting letter row LED %d (row %d, col %d)\n", led_index, row, col);
                    break;
                }
            }
        }
    } else {
        caps_lock_on = false;  // Reset when Caps Lock is disengaged
    }
    return false;  // Allow the rest of the effects to run
}

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_COLEMAK] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(MS_WHLU, MS_WHLD) },
    [_LOWER] = { ENCODER_CCW_CW(MS_WHLL, MS_WHLR), ENCODER_CCW_CW(MS_WHLL, MS_WHLR) },
    [_RAISE] = { ENCODER_CCW_CW(MUSIC_VOL_DN, MUSIC_VOL_UP), ENCODER_CCW_CW(KC_MPRV, KC_MNXT) },
    [_ADJUST] = { ENCODER_CCW_CW(QK_RGB_MATRIX_VALUE_DOWN, QK_RGB_MATRIX_VALUE_UP), ENCODER_CCW_CW(QK_RGB_MATRIX_HUE_UP,  QK_RGB_MATRIX_HUE_DOWN) },
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case MUSIC_VOL_DN:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LALT) "-" SS_UP(X_LALT) SS_UP(X_LCTL));
            }
            break;
        case MUSIC_VOL_UP:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LALT) "=" SS_UP(X_LALT) SS_UP(X_LCTL));
            }
            break;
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

// started with these instructions: https://docs.qmk.fm/features/oled_driver
#ifdef OLED_ENABLE

/* KEYBOARD PET START */

/* settings */
#    define MIN_WALK_SPEED      10
#    define MIN_RUN_SPEED       40

/* advanced settings */
#    define ANIM_FRAME_DURATION 500  // how long each frame lasts in ms
#    define ANIM_SIZE           96   // number of bytes in array. If you change sprites, minimize for adequate firmware size. max is 1024
#    define LAYER_LOGO_SIZE     128  // number of bytes in array. If you change sprites, minimize for adequate firmware size. max is 1024

/* timers */
uint32_t anim_timer = 0;
uint32_t anim_sleep = 0;

/* current frame */
uint8_t current_frame = 0;

/* status variables */
int   current_wpm = 0;
led_t led_usb_state;

bool isSneaking = false;
bool isJumping  = false;
bool showedJump = true;

static const char PROGMEM blank[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00,
};

static const char PROGMEM shift[] = {
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x80, 0xc0, 0xe0, 0x60,
	0x70, 0x60, 0xe0, 0xc0, 0x80, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x40, 0x60, 0x60, 0x70, 0xf8, 0xf8, 0xfc, 0x0e, 0x06, 0x07, 0x03, 0x01, 0x01, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x01, 0x01, 0x03, 0x07, 0x06, 0x0e, 0xfc, 0xf8, 0xf8, 0x70, 0x60, 0x60, 0x40,
	0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x7f, 0x7f, 0x7f, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70,
	0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x70, 0x7f, 0x7f, 0x7f, 0x00, 0x00, 0x00, 0x00
};

static const char PROGMEM caps_lock[] = {
	0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x80, 0xc0, 0xe0, 0x60, 0x70, 0x38, 0x18, 0x1c, 0x0e, 0x06,
	0x07, 0x06, 0x0e, 0x1c, 0x18, 0x38, 0x70, 0x60, 0xe0, 0xc0, 0x80, 0x80, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x04, 0x06, 0x06, 0x07, 0xff, 0xff, 0xff, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0x07, 0x06, 0x06, 0x04,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x3f, 0x3f, 0x3f, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30,
	0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x3f, 0x3f, 0x3f, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x7f, 0x7f, 0x7f, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63,
	0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x63, 0x7f, 0x7f, 0x7f, 0x00, 0x00, 0x00, 0x00
};

static const char PROGMEM caps_blank[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
};

static const char PROGMEM control[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x80, 0x60, 0x18, 0x0C, 0x30, 0xC0,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

static const char PROGMEM gui[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x0C, 0x92,
    0x92, 0xFC, 0x90, 0x90, 0xFC, 0x92,
    0x92, 0x0C, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x03, 0x04, 0x04, 0x03, 0x00, 0x00,
    0x03, 0x04, 0x04, 0x03, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};


static const char PROGMEM option[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x20,
    0x20, 0x20, 0x40, 0x80, 0x00, 0x00,
    0x20, 0x20, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x01, 0x02, 0x02, 0x02, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};

static const char PROGMEM layer_logo[3][LAYER_LOGO_SIZE] = {
    {
        0x00, 0x00, 0x00, 0x80, 0xC0, 0x60,
        0x30, 0x18, 0x08, 0x0C, 0x04, 0xC6,
        0xC6, 0xC2, 0xC2, 0xC2, 0xC2, 0xC2,
        0x02, 0x06, 0x04, 0x04, 0x0C, 0x18,
        0x10, 0x20, 0x60, 0x80, 0x00, 0x00,
        0x00, 0x00, 0x00, 0xF8, 0x0E, 0x03,
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x01, 0x01, 0x01, 0xFF, 0xFF,
        0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
        0x07, 0x7C, 0xE0, 0x00, 0x00, 0x1F,
        0x70, 0xC0, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
        0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00,
        0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x80, 0xE0, 0x3E, 0x07, 0x00,
        0x00, 0x00, 0x00, 0x01, 0x03, 0x06,
        0x0C, 0x18, 0x10, 0x30, 0x20, 0x60,
        0x60, 0x40, 0x43, 0x47, 0x47, 0x47,
        0x40, 0x60, 0x20, 0x20, 0x30, 0x18,
        0x08, 0x0C, 0x06, 0x03, 0x00, 0x00,
        0x00, 0x00
    },
    {
        0x00, 0x00, 0x00, 0x80, 0xC0, 0x60,
        0x30, 0x18, 0x08, 0x0C, 0x84, 0xC6,
        0xC6, 0xC2, 0xE2, 0xE2, 0xE2, 0xE2,
        0xC2, 0xC6, 0xC4, 0x84, 0x0C, 0x18,
        0x10, 0x30, 0x60, 0x80, 0x00, 0x00,
        0x00, 0x00, 0x00, 0xF8, 0x0E, 0x03,
        0x00, 0x00, 0x00, 0x00, 0x0C, 0x0F,
        0x0F, 0x0F, 0x03, 0x01, 0x00, 0x80,
        0x80, 0xC0, 0xE1, 0xFF, 0xFF, 0x7F,
        0x3F, 0x00, 0x00, 0x00, 0x00, 0x01,
        0x07, 0x7C, 0xE0, 0x00, 0x00, 0x1F,
        0x70, 0xC0, 0x00, 0x00, 0x00, 0x00,
        0x00, 0xE0, 0xF0, 0xF8, 0xFC, 0x9E,
        0x8F, 0x87, 0x87, 0x83, 0x81, 0x80,
        0x80, 0x80, 0x80, 0x80, 0x00, 0x00,
        0x00, 0x80, 0xE0, 0x3E, 0x07, 0x00,
        0x00, 0x00, 0x00, 0x01, 0x03, 0x06,
        0x0C, 0x18, 0x13, 0x33, 0x23, 0x23,
        0x63, 0x43, 0x43, 0x43, 0x43, 0x43,
        0x43, 0x63, 0x23, 0x23, 0x13, 0x19,
        0x08, 0x04, 0x02, 0x01, 0x00, 0x00,
        0x00, 0x00
    },

    {
        0x00, 0x00, 0x00, 0x80, 0xC0, 0x60,
        0x30, 0x18, 0x08, 0x0C, 0x84, 0xC6,
        0xC6, 0xC2, 0xE2, 0xE2, 0xE2, 0xE2,
        0xC2, 0xC6, 0xC4, 0x84, 0x0C, 0x18,
        0x10, 0x30, 0x60, 0x80, 0x00, 0x00,
        0x00, 0x00, 0x00, 0xF8, 0x0E, 0x03,
        0x00, 0x00, 0x00, 0x00, 0x00, 0x07,
        0x07, 0x07, 0x03, 0xC1, 0xC0, 0xC0,
        0xC0, 0xC1, 0xE1, 0x7F, 0x7F, 0x3F,
        0x1E, 0x00, 0x00, 0x00, 0x00, 0x01,
        0x07, 0x7C, 0xE0, 0x00, 0x00, 0x1F,
        0x70, 0xC0, 0x00, 0x00, 0x00, 0x00,
        0xE0, 0xE0, 0xE0, 0xE0, 0x80, 0x81,
        0x01, 0x01, 0x01, 0x81, 0x83, 0xC7,
        0xFF, 0xFE, 0xFC, 0x30, 0x00, 0x00,
        0x00, 0x80, 0xE0, 0x3E, 0x07, 0x00,
        0x00, 0x00, 0x00, 0x01, 0x03, 0x06,
        0x0C, 0x18, 0x10, 0x31, 0x21, 0x63,
        0x63, 0x47, 0x47, 0x47, 0x47, 0x47,
        0x43, 0x63, 0x23, 0x21, 0x30, 0x18,
        0x08, 0x0C, 0x06, 0x03, 0x00, 0x00,
        0x00, 0x00
    }
};


static void print_status_narrow(void) {
    // TODO: sort out sleeping the display
    // anim_sleep = timer_read32();
    // if (timer_elapsed32(anim_sleep) > OLED_TIMEOUT) {
    //     oled_off();
    // } else {
    //     oled_on();
    // }

    if (get_mods() & MOD_MASK_GUI) {
        oled_set_cursor(0, 0);
        oled_write_raw_P(gui, sizeof(gui));
    } else {
        oled_set_cursor(0, 0);
        oled_write_raw_P(blank, sizeof(blank));
    }

    if (get_mods() & MOD_MASK_ALT) {
        oled_set_cursor(0, 2);
        oled_write_raw_P(option, sizeof(option));
    } else {
        oled_set_cursor(0, 2);
        oled_write_raw_P(blank, sizeof(blank));
    }
    
    if (get_mods() & MOD_MASK_CTRL) {
        oled_set_cursor(0, 4);
        oled_write_raw_P(control, sizeof(control));
    } else {
        oled_set_cursor(0, 4);
        oled_write_raw_P(blank, sizeof(blank));
    }

    if (get_mods() & MOD_MASK_SHIFT) {
        oled_set_cursor(0, 12);
        oled_write_raw_P(shift, sizeof(shift));
    } else if (host_keyboard_led_state().caps_lock) {
        oled_set_cursor(0, 12);
        oled_write_raw_P(caps_lock, sizeof(caps_lock));
    } else {
        oled_set_cursor(0, 12);
        oled_write_raw_P(caps_blank, sizeof(caps_blank));
    };

    switch (get_highest_layer(layer_state)) {
        case _COLEMAK:
            oled_set_cursor(0,6);
            oled_write_raw_P(layer_logo[0], LAYER_LOGO_SIZE);
            break;
        case _LOWER:
            oled_set_cursor(0,6);
            oled_write_raw_P(layer_logo[1], LAYER_LOGO_SIZE);
            break;
        case _RAISE:
            oled_set_cursor(0,6);
            oled_write_raw_P(layer_logo[2], LAYER_LOGO_SIZE);
            break;
        default:
            oled_set_cursor(0,1);
            oled_write("?", false);
    }

}

oled_rotation_t oled_init_user(oled_rotation_t rotation) { return OLED_ROTATION_270; }

bool oled_task_user(void) {
    /* KEYBOARD PET VARIABLES START */

    led_usb_state = host_keyboard_led_state();
    if (is_keyboard_master()) {
        print_status_narrow();
    }
    return false;
}

void keyboard_post_init_user(void) {
    /* uncomment for debug output */
    // debug_enable=true;
    // debug_matrix=true;
    // debug_keyboard=true;
  rgblight_enable_noeeprom();
  // set the default color to a pale white
  rgblight_sethsv_noeeprom(44, 100, 40);
}

#endif
