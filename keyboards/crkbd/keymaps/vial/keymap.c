#include QMK_KEYBOARD_H
#include "process_keycode/process_tap_dance.h"

enum {
    TD_N_NTILDE,  // no necesita SAFE_RANGE
};


enum layers {
    _BASE,
    _NAV,
    _SYM,
    _SYM2,
    _FUNC,
    _L5
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_BASE] = LAYOUT_split_3x6_3_ex2(
    /* First Row, both sides 7+7 */                                                
    /* left */
    KC_ESC, KC_Q,   KC_W,   KC_E,   KC_R,   KC_T, 
                                                                            KC_NO,  KC_BSPC, 
     /* right*/
    KC_Y,   KC_U,   KC_I,   KC_O,   KC_P,   KC_BSPC, 
     
     /* Second Row, both sides 7+7 */
    KC_CAPS_LOCK, LGUI_T(KC_A), LALT_T(KC_S), LSFT_T(KC_D), LCTL_T(KC_F), KC_G,
                                                                            KC_TAB, KC_ENTER, 
    KC_H, RCTL_T(KC_J), RSFT_T(KC_K), RALT_T(KC_L), RGUI_T(KC_SCLN), KC_ENTER, 
    
    /* Third Row 6+6 */
    KC_LBRC, KC_Z, KC_X, KC_C,KC_V, KC_B,
    TD(TD_N_NTILDE), KC_M,  KC_NO, KC_NO, KC_NO, KC_NO, 
    
    /* Thumbs row  3+3 */
    KC_NO, KC_SPACE, KC_NO, KC_RALT, KC_SPACE, TD(7)
),

[_NAV] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  TD(5), KC_1, KC_2, KC_3, KC_4, KC_5, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Right 3x6 */ KC_TRNS, KC_0, KC_9, KC_8, KC_7, KC_6, KC_PGUP, KC_RIGHT, KC_RIGHT, KC_UP, KC_LEFT, KC_DEL, KC_PGDN, KC_PAUSE, KC_END, KC_DOWN, KC_HOME, KC_INS,
                 /* Thumbs L  */ KC_NO, KC_NO, KC_NO, KC_SPACE, TD(12),
                 /* Thumbs R  */ KC_NO, KC_NO, KC_RALT, KC_ENT, TD(13)
),

[_SYM] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  TD(6), KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Right 3x6 */ KC_TRNS, KC_TRNS, KC_9, KC_8, KC_7, KC_TRNS, KC_TRNS, KC_TRNS, KC_6, KC_5, KC_4, KC_TRNS, KC_TRNS, KC_TRNS, KC_3, KC_2, KC_1, KC_TRNS,
                 /* Thumbs L  */ KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Thumbs R  */ KC_NO, KC_NO, KC_KP_DOT, KC_0, KC_TRNS
),

[_SYM2] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  LSFT(KC_QUOTE), LSFT(KC_BSLS), LSFT(KC_8), LSFT(KC_9), KC_QUOTE, KC_BSLS, KC_NUBS, LSFT(KC_NUBS), LSFT(KC_SLASH), KC_SLASH, KC_RBRC, LSFT(KC_0), KC_LBRC, RALT(KC_RBRC), KC_TRNS, KC_TRNS, LSFT(KC_4), LSFT(KC_7),
                 /* Right 3x6 */ LSFT(KC_1), RALT(KC_MINUS), LSFT(KC_5), LSFT(KC_6), LSFT(KC_3), KC_GRAVE, KC_TRNS, LSFT(KC_MINUS), KC_MINUS, LSFT(KC_2), TD(9), RSFT(KC_RBRC), KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Thumbs L  */ KC_NO, KC_NO, KC_TRNS, KC_TRNS, TD(12),
                 /* Thumbs R  */ KC_NO, KC_NO, KC_TRNS, KC_TRNS, TD(13)
),

[_FUNC] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  TO(0), KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Right 3x6 */ KC_F6, KC_F5, KC_F4, KC_F3, KC_F2, KC_F1, KC_F12, KC_F11, KC_F10, KC_F9, KC_F8, KC_F7, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
                 /* Thumbs L  */ KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS,
                 /* Thumbs R  */ KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS
),

[_L5] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_A, KC_B, KC_C, KC_D, KC_E, KC_F, KC_G, KC_H,
                 /* Right 3x6 */ KC_I, KC_J, KC_K, KC_L, KC_M, KC_N, KC_O, KC_P, KC_Q, KC_R, KC_S, KC_T, KC_U, KC_W, KC_X, KC_Y, KC_Z, KC_F1,
                 /* Thumbs L  */ KC_F2, KC_F3, KC_F4, KC_F5, KC_F6,
                 /* Thumbs R  */ KC_F7, KC_F8, KC_F9, KC_F10, KC_F11
),

};

// ===== Tap Dance / Combos / Overrides (raw export for reference) =====
/* // tap_dance (32 entries):
[['KC_A', 'KC_LGUI', 'KC_NO', 'KC_NO', 300], ['RSFT(KC_COMMA)', 'KC_RGUI', 'RSFT(KC_DOT)', 'KC_NO', 300],
 ['TG(1)', 'MO(1)', 'TG(1)', 'KC_NO', 200], ['TG(2)', 'MO(2)', 'TG(2)', 'KC_NO', 200],
 ['TG(4)', 'MO(3)', 'TG(4)', 'KC_NO', 200], ['KC_ESCAPE', 'TO(0)', 'TO(0)', 'KC_NO', 200],
 ['KC_GRAVE', 'TO(0)', 'TO(0)', 'KC_NO', 200], ['TG(4)', 'MO(4)', 'TG(4)', 'KC_NO', 200],
 ['KC_DOT', 'KC_NO', 'RSFT(KC_DOT)', 'KC_NO', 200], ['RSFT(KC_COMMA)', 'KC_NO', 'RSFT(KC_DOT)', 'KC_NO', 200],
 ['KC_SLASH', 'KC_NO', 'M0', 'KC_NO', 200], ['KC_N', 'KC_NO', 'KC_SCOLON', 'KC_NO', 200],
 ['TO(0)', 'KC_LSHIFT', 'TO(0)', 'KC_NO', 200], ['TO(0)', 'KC_RSHIFT', 'TO(0)', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 200]]

// combos (32 entries):
[['KC_R', 'KC_T', 'KC_NO', 'KC_NO', 'M0'], ['KC_Y', 'KC_U', 'KC_NO', 'KC_NO', 'RSFT(KC_0)'],
 ['KC_U', 'KC_I', 'KC_NO', 'KC_NO', 'M2'], ['KC_E', 'KC_R', 'KC_NO', 'KC_NO', 'M1'],
 ['KC_R', 'KC_G', 'KC_NO', 'KC_NO', 'MO(2)'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'],
 ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO'], ['KC_NO', 'KC_NO', 'KC_NO', 'KC_NO', 'KC_NO']]

// key_override (32 entries):
[{'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0},
 {'layers': 65535,
  'negative_mod_mask': 0,
  'options': 7,
  'replacement': 'KC_NO',
  'suppressed_mods': 0,
  'trigger': 'KC_NO',
  'trigger_mods': 0}]

// encoder_layout:
[[['RGB_MOD', 'RGB_RMOD'], ['RGB_HUI', 'RGB_HUD'], ['RGB_VAI', 'RGB_VAD'], ['RGB_SAI', 'RGB_SAD']],
 [['RGB_MOD', 'RGB_RMOD'], ['RGB_HUI', 'RGB_HUD'], ['RGB_VAI', 'RGB_VAD'], ['RGB_SAI', 'RGB_SAD']],
 [['RGB_MOD', 'RGB_RMOD'], ['RGB_HUI', 'RGB_HUD'], ['RGB_VAI', 'RGB_VAD'], ['RGB_SAI', 'RGB_SAD']],
 [['RGB_MOD', 'RGB_RMOD'], ['RGB_HUI', 'RGB_HUD'], ['RGB_VAI', 'RGB_VAD'], ['RGB_SAI', 'RGB_SAD']],
 [['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS']],
 [['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS'], ['KC_TRNS', 'KC_TRNS']]]
*/



#ifdef COMBO_ENABLE
// Example combo:
// const uint16_t PROGMEM combo_as[] = { KC_A, KC_S, COMBO_END };
// combo_t key_combos[] = { COMBO(combo_as, KC_ESC) };
#endif

// Example key override:
// const key_override_t delete_with_shift = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);
// const key_override_t *key_overrides[] = { &delete_with_shift };


#ifdef RGB_MATRIX_ENABLE
static void set_layer_color(uint8_t ly){
    // define tus HSV por capa:
    HSV hsv = (HSV){170,255,128}; // BASE
    switch (ly) {
        case _NAV:  hsv = (HSV){ 85,255,128}; break; // verde
        case _SYM:  hsv = (HSV){  0,255,128}; break; // rojo
        case _SYM2: hsv = (HSV){200,255,128}; break; // violeta
        case _FUNC: hsv = (HSV){ 45,255,128}; break; // amarillo
    }
    rgb_matrix_sethsv_noeeprom(hsv.h, hsv.s, hsv.v);   // color base del efecto
}

#endif

layer_state_t layer_state_set_user(layer_state_t state) {
    set_layer_color(get_highest_layer(state));
    return state; 
}

static void td_n_ntilde_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        tap_code(KC_N);          // una pulsación → n
    } 
    else if (state->count == 2) {
        if (get_mods() & MOD_MASK_SHIFT)
            SEND_STRING("Ñ");
        else
            SEND_STRING("ñ");        
    }
}

static void td_n_ntilde_reset(tap_dance_state_t *state, void *user_data) {
    // nada que resetear
}

/*
static void td_n_each(tap_dance_state_t *state, void *user_data) {
    // no-op; algunas versiones de QMK prefieren función en lugar de NULL
}
*/

extern tap_dance_action_t tap_dance_actions[];

// En algún hook de init (cualquiera de estos va bien)
void keyboard_post_init_user(void) {
    // Asegúrate de que TD_N_NTILDE < VIAL_TAP_DANCE_ENTRIES
    tap_dance_actions[TD_N_NTILDE] =
        (tap_dance_action_t)ACTION_TAP_DANCE_FN_ADVANCED(NULL, td_n_ntilde_finished, td_n_ntilde_reset);
}


