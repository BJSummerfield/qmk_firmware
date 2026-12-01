#include QMK_KEYBOARD_H

/* ---------------------------------------------------------------- */
/* Layers                                                           */
/* ---------------------------------------------------------------- */

// Higher numbers win when several layers are held. _QWERTY is also the
// fallback for any transparent key, even after DF() switches away from it.
enum ferris_layers {
    _QWERTY = 0,
    // Default layers, chosen with DF() from _FUNCTION
    _GAME,
    _GAME_NO_REMAP,
    _TRADING,
    _DOTA,
    // Held layers
    _SYMBOL,
    _DOTANAV,
    _NAV,
    _FUNCTION
};

/* ---------------------------------------------------------------- */
/* Key names                                                        */
/* ---------------------------------------------------------------- */

#define ___ KC_TRNS
#define XXX KC_NO

// Home row mods
#define HOME_A    LSFT_T(KC_A)
#define HOME_S    LALT_T(KC_S)
#define HOME_D    LGUI_T(KC_D)
#define HOME_F    LCTL_T(KC_F)
#define HOME_J    RCTL_T(KC_J)
#define HOME_K    LGUI_T(KC_K)
#define HOME_L    RALT_T(KC_L)
#define HOME_SCLN RSFT_T(KC_SCLN)

// Thumbs: tap sends the key, hold gives the layer
#define SYMBOL    LT(_SYMBOL, KC_TAB)
#define NAV       LT(_NAV, KC_ENT)
#define DOTANAV   LT(_DOTANAV, KC_TAB)

/* ---------------------------------------------------------------- */
/* Keymaps                                                          */
/* ---------------------------------------------------------------- */

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    // ---- Base ----

    [_QWERTY] = LAYOUT(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        HOME_A,  HOME_S,  HOME_D,  HOME_F,  KC_G,       KC_H,    HOME_J,  HOME_K,  HOME_L,  HOME_SCLN,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,       KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                                   SYMBOL,  KC_BSPC,    KC_SPC,  NAV
    ),

    // ---- Default layers (chosen with DF) ----

    [_GAME] = LAYOUT(
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
        KC_A,    KC_S,    KC_D,    KC_F,    ___,        ___,     ___,     ___,     ___,     ___,
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
                                   ___,     ___,        ___,     ___
    ),

    [_GAME_NO_REMAP] = LAYOUT(
        ___,     KC_E,    KC_W,    ___,     ___,        ___,     ___,     ___,     ___,     ___,
        KC_F,    KC_A,    KC_S,    KC_D,    ___,        ___,     ___,     ___,     ___,     ___,
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
                                   ___,     KC_SPC,     ___,     ___
    ),

    [_TRADING] = LAYOUT(
        KC_F,    KC_D,    ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
        KC_A,    KC_Q,    KC_S,    KC_W,    ___,        ___,     ___,     ___,     ___,     ___,
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
                                   ___,     KC_SPC,     ___,     ___
    ),

    [_DOTA] = LAYOUT(
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
        KC_A,    KC_S,    KC_D,    KC_F,    ___,        ___,     ___,     ___,     ___,     ___,
        ___,     ___,     ___,     ___,     ___,        ___,     ___,     ___,     ___,     ___,
                                   DOTANAV, ___,        ___,     ___
    ),

    // ---- Held layers ----

    [_SYMBOL] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_DLR,  KC_PLUS, KC_LPRN, KC_RPRN, KC_AT,      KC_PIPE, KC_MINS, KC_EQL,  KC_UNDS, KC_ASTR,
        KC_EXLM, KC_HASH, KC_LCBR, KC_RCBR, KC_TILD,    KC_AMPR, KC_LBRC, KC_RBRC, KC_PERC, KC_CIRC,
                                   ___,     ___,        ___,     ___
    ),

    // Dota: arrows on E S D F positions, Shift at G, hotkey letters on the bottom row
    [_DOTANAV] = LAYOUT(
        KC_1,    KC_2,    KC_UP,   KC_4,    KC_5,       ___,     ___,     ___,     ___,     ___,
        KC_A,    KC_LEFT, KC_DOWN, KC_RGHT, KC_LSFT,    ___,     ___,     ___,     ___,     ___,
        KC_H,    KC_J,    KC_K,    KC_N,    KC_M,       ___,     ___,     ___,     ___,     ___,
                                   ___,     ___,        ___,     ___
    ),

    [_NAV] = LAYOUT(
        XXX,     MS_WHLD, MS_UP,   MS_WHLU, XXX,        XXX,     MS_BTN1, KC_UP,   MS_BTN2, XXX,
        KC_LSFT, MS_LEFT, MS_DOWN, MS_RGHT, XXX,        XXX,     KC_LEFT, KC_DOWN, KC_RGHT, XXX,
        XXX,     XXX,     XXX,     XXX,     XXX,        XXX,     XXX,     XXX,     XXX,     XXX,
                                   SYMBOL,  ___,        ___,     ___
    ),

    [_FUNCTION] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,
        KC_F11,  KC_F12,  ___,     ___,     DF(_DOTA),  ___,     ___,     ___,     ___,     ___,
        ___,     ___,     ___,     DF(_QWERTY), DF(_GAME), DF(_GAME_NO_REMAP), DF(_TRADING), ___, ___, ___,
                                   ___,     ___,        ___,     ___
    )
};

/* ---------------------------------------------------------------- */
/* Combos                                                           */
/* ---------------------------------------------------------------- */

// X(name, output, key1, key2): one line per combo, expanded below into the
// key arrays and the key_combos table.
#define COMBO_LIST(X)                                  \
    /* Hold the function layer from either left thumb plus NAV */ \
    X(function_layer1, MO(_FUNCTION), DOTANAV,   NAV)  \
    X(function_layer2, MO(_FUNCTION), SYMBOL,    NAV)  \
    /* Backspace + a left-hand key */                  \
    X(a_escape,        KC_ESC,        KC_BSPC,   HOME_A) \
    X(reg_a_escape,    KC_ESC,        KC_BSPC,   KC_A) \
    X(z_delete,        KC_DEL,        KC_BSPC,   KC_Z) \
    X(q_btick,         KC_GRV,        KC_BSPC,   KC_Q) \
    /* Space + a right-hand key */                     \
    X(scln_qt,         KC_QUOT,       KC_SPC,    HOME_SCLN) \
    X(p_bsl,           KC_BSLS,       KC_SPC,    KC_P)

#define COMBO_KEYS(name, out, k1, k2) const uint16_t PROGMEM name[] = {k1, k2, COMBO_END};
COMBO_LIST(COMBO_KEYS)

#define COMBO_ENTRY(name, out, k1, k2) COMBO(name, out),
combo_t key_combos[] = {COMBO_LIST(COMBO_ENTRY)};

/* ---------------------------------------------------------------- */
/* Tap-hold                                                         */
/* ---------------------------------------------------------------- */

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case DOTANAV:
            // Tap then hold must give the layer, not a repeating Tab.
            return 0;
        default:
            return QUICK_TAP_TERM;
    }
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case DOTANAV:
            // Arrows and held Shift must act at once, with no Tab leaking.
            return true;
        default:
            return false;
    }
}
