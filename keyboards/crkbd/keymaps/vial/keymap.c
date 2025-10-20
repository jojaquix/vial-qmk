#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _NAV,
    _SYM,
    _SYM2,
    _FUNC
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/* ─────────────── BASE ───────────────
 * QWERTY + 5 thumbs por lado
 */
[_BASE] = LAYOUT_split_3x6_3_ex2(
/* Left 3x6 */  KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y,
                KC_A, KC_S, KC_D, KC_F, KC_G, KC_H,
                KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N,
/* Right 3x6 */ KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC,
                KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_BSLS,
                KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_MINS, KC_EQL,
/* Thumbs L (5) */ KC_LCTL, KC_LALT, KC_LGUI, KC_SPC,  MO(_NAV),
/* Thumbs R (5) */ MO(_SYM), KC_ENT,  KC_BSPC, KC_RGUI, MO(_SYM2)
),

/* ─────────────── NAV ───────────────
 * Navegación/edición
 */
[_NAV] = LAYOUT_split_3x6_3_ex2(
/* Left 3x6 */  KC_TAB, KC_ESC, KC_HOME,KC_UP,  KC_END, KC_PGUP,
                _______, _______, KC_LEFT,KC_DOWN,KC_RGHT,KC_PGDN,
                _______, _______, KC_DEL, KC_INS, KC_CAPS,_______,
/* Right 3x6 */ _______, _______, _______, _______, _______, _______,
                _______, _______, _______, _______, _______, _______,
                _______, _______, _______, _______, _______, _______,
/* Thumbs L (5) */ _______, _______, _______, _______, _______,
/* Thumbs R (5) */ _______, _______, _______, _______, _______
),

/* ─────────────── SYM ───────────────
 * Símbolos
 */
[_SYM] = LAYOUT_split_3x6_3_ex2(
/* Left 3x6 */  KC_EXLM,KC_AT,  KC_HASH,KC_DLR, KC_PERC,KC_CIRC,
                KC_GRV, KC_TILD,KC_LCBR,KC_RCBR,KC_PIPE,_______,
                _______, _______, _______, _______, _______, _______,
/* Right 3x6 */ KC_AMPR,KC_ASTR,KC_LPRN,KC_RPRN,KC_UNDS,KC_PLUS,
                _______, _______, _______, _______, _______, _______,
                _______, _______, _______, _______, _______, _______,
/* Thumbs L (5) */ _______, _______, _______, _______, _______,
/* Thumbs R (5) */ _______, _______, _______, _______, _______
),

/* ─────────────── SYM2 ───────────────
 * Números / variantes
 */
[_SYM2] = LAYOUT_split_3x6_3_ex2(
/* Left 3x6 */  KC_1, KC_2, KC_3, KC_4, KC_5, _______,
                _______, _______, _______, _______, _______, _______,
                _______, _______, _______, _______, _______, _______,
/* Right 3x6 */ _______, KC_6, KC_7, KC_8, KC_9, KC_0,
                _______, _______, _______, _______, _______, _______,
                _______, _______, _______, _______, _______, _______,
/* Thumbs L (5) */ _______, _______, _______, _______, _______,
/* Thumbs R (5) */ _______, _______, _______, _______, _______
),

/* ─────────────── FUNC ───────────────
 * Sistema / utilidades
 */
[_FUNC] = LAYOUT_split_3x6_3_ex2(
/* Left 3x6 */  QK_BOOT, _______, _______, _______, _______, _______,
                _______,  _______, _______, _______, _______, _______,
                _______,  _______, _______, _______, _______, _______,
/* Right 3x6 */ _______,  _______, _______, _______, _______, _______,
                _______,  _______, _______, _______, _______, _______,
                _______,  _______, _______, _______, _______, _______,
/* Thumbs L (5) */ _______, _______, _______, _______, _______,
/* Thumbs R (5) */ _______, _______, _______, _______, _______
),
};

layer_state_t layer_state_set_user(layer_state_t state) {
    return state; // aquí puedes añadir luces por capa luego
}
