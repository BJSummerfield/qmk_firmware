#include QMK_KEYBOARD_H

// Layer names for readability
enum ferris_layers {
    _QWERTY = 0,
    _GAME,
    _GAME_NO_REMAP,
    _TRADING,
    _DOTA,
    _SYMBOL,
    _DOTASYM,
    _DOTANAV,
    _NAV,
    _FUNCTION
};

// Left Home row mods
#define HOME_A LSFT_T(KC_A)
#define HOME_S LALT_T(KC_S)
#define HOME_D LGUI_T(KC_D)
#define HOME_F LCTL_T(KC_F)

// Right Home row mods
#define HOME_SCLN RSFT_T(KC_SCLN)
#define HOME_L RALT_T(KC_L)
#define HOME_K LGUI_T(KC_K)
#define HOME_J RCTL_T(KC_J)

// Thumb clusters
#define SYMBOL LT(_SYMBOL, KC_TAB)
#define DOTASYM LT(_DOTASYM, KC_TAB)
#define DOTA_BSPC LT(_DOTANAV, KC_BSPC)
#define NAV LT(_NAV, KC_ENT)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_QWERTY] = LAYOUT(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,          KC_Y,    KC_U,   KC_I,    KC_O,   KC_P,
        HOME_A,  HOME_S,  HOME_D,  HOME_F,  KC_G,          KC_H,    HOME_J, HOME_K,  HOME_L, HOME_SCLN,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,          KC_N,    KC_M,   KC_COMM, KC_DOT, KC_SLASH,
                                          SYMBOL, KC_BSPC, KC_SPC, NAV
    ),
    [_GAME] = LAYOUT(
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
        KC_A,    KC_S,    KC_D,    KC_F,    _______,       _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
                                          _______, _______, _______, _______
    ),
    [_GAME_NO_REMAP] = LAYOUT(
        _______, KC_E,    KC_W,    _______, _______,       _______, _______, _______, _______, _______,
        KC_F,    KC_A,    KC_S,    KC_D,    _______,       _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
                                          _______, KC_SPC, _______, _______
    ),
    [_TRADING] = LAYOUT(
        KC_F, KC_D,    _______,    _______, _______,       _______, _______, _______, _______, _______,
        KC_A,    KC_Q,    KC_S,    KC_W,    _______,       _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
                                          _______, KC_SPC, _______, _______
    ),
    [_DOTA] = LAYOUT(
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
        KC_A,    KC_S,    KC_D,    KC_F,    _______,       _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
                                          DOTASYM, DOTA_BSPC, _______, _______
    ),
    [_SYMBOL] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,          KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_DLR,  KC_PLUS, KC_LPRN, KC_RPRN, KC_AT,         KC_PIPE, KC_MINS, KC_EQL,  KC_UNDS, KC_ASTR,
        KC_EXLM, KC_HASH, KC_LCBR, KC_RCBR, KC_TILD,       KC_AMPR, KC_LBRC, KC_RBRC, KC_PERC, KC_CIRC,
                                          _______, _______, _______, _______
    ),
    [_DOTASYM] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,          _______, _______, _______, _______, _______,
        _______, KC_H,    KC_J,    KC_K,    KC_LSFT,       _______, _______, _______, _______, _______,
        KC_U,    KC_I,    KC_O,    KC_N,    KC_M,          _______, _______, _______, _______, _______,
                                          _______, _______, _______, _______
    ),
    [_DOTANAV] = LAYOUT(
        _______, _______, KC_UP,   _______, _______,       _______, _______, _______, _______, _______,
        _______, KC_LEFT, KC_DOWN, KC_RGHT, KC_LSFT,       _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______,
                                          _______, _______, _______, _______
    ),
    [_NAV] = LAYOUT(
        KC_NO,   MS_WHLD, MS_UP, MS_WHLU, KC_NO,         KC_NO,   MS_BTN1, KC_UP,   MS_BTN2, KC_NO,
        KC_LSFT, MS_LEFT, MS_DOWN, MS_RGHT, KC_NO,         KC_NO,   KC_LEFT, KC_DOWN, KC_RGHT, KC_NO,
        KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,         KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
                                          SYMBOL, _______, _______, _______
    ),
    [_FUNCTION] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,         KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,
        KC_F11,  KC_F12,  _______, _______, DF(_DOTA),     _______, _______, _______, _______, _______,
        _______, _______, _______, DF(_QWERTY), DF(_GAME), DF(_GAME_NO_REMAP), DF(_TRADING), _______, _______, _______,
                                          _______, _______, _______, _______
    )
};

// Combos
const uint16_t PROGMEM function_layer1[] = {DOTASYM, NAV, COMBO_END};
const uint16_t PROGMEM function_layer2[] = {SYMBOL, NAV, COMBO_END};
const uint16_t PROGMEM a_escape[] = {KC_BSPC, HOME_A, COMBO_END};
const uint16_t PROGMEM reg_a_escape[] = {KC_BSPC, KC_A, COMBO_END};
const uint16_t PROGMEM z_delete[] = {KC_BSPC, KC_Z, COMBO_END};
const uint16_t PROGMEM q_btick[] = {KC_BSPC, KC_Q, COMBO_END};
const uint16_t PROGMEM scln_qt[] = {KC_SPC, HOME_SCLN, COMBO_END};
const uint16_t PROGMEM p_bsl[] = {KC_SPC, KC_P, COMBO_END};
// Dota's left inner thumb is a layer-tap, so it needs its own copies of the Backspace combos.
const uint16_t PROGMEM dota_a_escape[] = {DOTA_BSPC, KC_A, COMBO_END};
const uint16_t PROGMEM dota_z_delete[] = {DOTA_BSPC, KC_Z, COMBO_END};
const uint16_t PROGMEM dota_q_btick[] = {DOTA_BSPC, KC_Q, COMBO_END};

combo_t key_combos[] = {
    COMBO(function_layer1, MO(_FUNCTION)),
    COMBO(function_layer2, MO(_FUNCTION)),
    COMBO(a_escape, KC_ESC),
    COMBO(reg_a_escape, KC_ESC),
    COMBO(z_delete, KC_DEL),
    COMBO(q_btick, KC_GRV),
    COMBO(scln_qt, KC_QUOT),
    COMBO(p_bsl, KC_BSLS),
    COMBO(dota_a_escape, KC_ESC),
    COMBO(dota_z_delete, KC_DEL),
    COMBO(dota_q_btick, KC_GRV),
};

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case DOTA_BSPC:
        case DOTASYM:
            // Tap then hold must give the layer, not a repeating Space or Tab.
            return 0;
        default:
            return QUICK_TAP_TERM;
    }
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case DOTA_BSPC:
        case DOTASYM:
            // Arrows and held Shift must act at once, with no Space or Tab leaking.
            return true;
        default:
            return false;
    }
}
