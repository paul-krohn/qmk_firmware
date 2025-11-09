// Copyright 2024 Santosh Kumar (@santosh)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Enable debugging output
// #define DEBUG_MATRIX_SCAN_RATE
// #define DEBUG_KEYBOARD

#define TRI_LAYER_LOWER_LAYER 2
#define TRI_LAYER_UPPER_LAYER 3
#define TRI_LAYER_ADJUST_LAYER 4

#define TAPPING_TERM 250

/* RGB Matrix configuration */
#ifdef RGB_MATRIX_ENABLE
#    define RGB_MATRIX_MAXIMUM_BRIGHTNESS 150
#    define RGB_MATRIX_STARTUP_MODE RGB_MATRIX_SOLID_COLOR
#    define RGB_MATRIX_STARTUP_VAL 150
#    define RGB_MATRIX_STARTUP_HUE 0
#    define RGB_MATRIX_STARTUP_SAT 255
#    define RGB_MATRIX_TIMEOUT 10000 // 10 seconds
#    define RGB_DISABLE_WHEN_USB_SUSPENDED
#    define ENABLE_RGB_MATRIX_SOLID_COLOR
#    define ENABLE_RGB_MATRIX_BREATHING

// enable access to per-LED indicator hook
#    define RGB_MATRIX_KEYPRESSES
#endif