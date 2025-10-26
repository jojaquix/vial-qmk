#include QMK_KEYBOARD_H
#include "process_keycode/process_tap_dance.h"

enum {
    TD_N_NTILDE,    // tap dance para la ñ
    TD_SCLN_COLON,  // índice que usarás en el keymap con TD(TD_SCLN_COLON)
};


enum custom_keycodes {
    ARROW_OP = SAFE_RANGE,  // 0x7e40 -> RT
    NOT_EQ_OP,              // 0x7e41 != ER
    EQ_EQ_OP,               // 0x7e42 == UI
    AMBIT_OP                // 0x7e43 ::  YU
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
    KC_H, RCTL_T(KC_J), RSFT_T(KC_K), RALT_T(KC_L), TD(TD_SCLN_COLON), KC_ENTER, 
    
    /* Third Row 6+6 */
    KC_LBRC, KC_Z, KC_X, KC_C,KC_V, KC_B,
    /* 1:n,2:ñ         M       ,         .        !=        ->  */
    TD(TD_N_NTILDE), KC_M,  KC_COMMA, KC_DOT, NOT_EQ_OP, ARROW_OP, 
    
    /* Thumbs row  3+3 */
    MO(_FUNC), KC_SPACE, MO(_NAV),      MO(_SYM2), KC_SPACE, MO(_FUNC)
),

[_NAV] = LAYOUT_split_3x6_3_ex2(
    
    /* First Row, both sides 7+7 */
    KC_TRNS, KC_1, KC_2, KC_3, KC_4, KC_5, 
                                        TO(0), KC_TRNS, 
    KC_6, KC_7, KC_8, KC_9, KC_0, KC_TRNS, 
    
    /* Second Row, both sides 7+7 */
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
                                                        KC_TRNS, KC_TRNS, 
    KC_HOME, KC_LEFT, KC_UP, KC_RIGHT, KC_END, KC_PGUP,     
    
    /* Third Row 6+6 */
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
    KC_DEL, KC_INS,  KC_DOWN, KC_NO, KC_NO, KC_PGDN, 
    
    /* Thumbs row  3+3 */
    KC_NO, KC_NO, KC_LSFT,              KC_RSFT, KC_NO, KC_NO 
),

[_SYM] = LAYOUT_split_3x6_3_ex2(
    TD(6), KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_TRNS, KC_TRNS, KC_9, KC_8, KC_7, KC_TRNS, KC_TRNS, KC_TRNS, KC_6, KC_5, KC_4, KC_TRNS, KC_TRNS, KC_TRNS, KC_3, KC_2, KC_1, KC_TRNS,
    KC_NO, KC_NO, KC_TRNS, KC_TRNS, KC_TRNS,
    KC_NO, KC_NO, KC_KP_DOT, KC_0, KC_TRNS
),

[_SYM2] = LAYOUT_split_3x6_3_ex2(
    
    /*             #        <            [            {          (          */
    KC_TRNS, LSFT(KC_3), KC_NUBS, LSFT(KC_QUOTE), KC_QUOTE, LSFT(KC_8), 
                                                                               
                                                                                TO(0), KC_TRNS,     
    /*  )          }           ]             >            "                  */
    LSFT(KC_9), KC_BSLS, LSFT(KC_BSLS), LSFT(KC_NUBS), LSFT(KC_2), KC_TRNS, 
    
        
    /*    !        |         &           +         *            =            */
    LSFT(KC_1), KC_GRAVE, LSFT(KC_6),  KC_RBRC, RSFT(KC_RBRC), LSFT(KC_0),
                                                                                KC_TRNS, KC_TRNS,    
    /*     #          /         -              ?            '         "     */
    LSFT(KC_3), LSFT(KC_7), KC_SLASH, LSFT(KC_MINUS), KC_MINUS, LSFT(KC_2), 
    
    /*                           ^              ~           %             /  */
    KC_TRNS, RSFT(KC_RBRC), RALT(KC_QUOTE), RALT(KC_RBRC), LSFT(KC_5), LSFT(KC_7), 
    
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
     
    /* Thumbs row  3+3 */
    KC_NO, KC_NO, KC_LSFT,              KC_RSFT, KC_NO, KC_NO  
),

[_FUNC] = LAYOUT_split_3x6_3_ex2(
    KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6,
                                                        KC_TRNS, KC_TRNS, 
    KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12,

    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
                                                     KC_TRNS, KC_TRNS, 
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
    
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
    KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, 
    
    /* Thumbs row  3+3 */
    KC_NO, KC_NO, KC_LSFT,    KC_RSFT, KC_NO, KC_NO 
),

[_L5] = LAYOUT_split_3x6_3_ex2(
                 /* Left 3x6 */  KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_A, KC_B, KC_C, KC_D, KC_E, KC_F, KC_G, KC_H,
                 /* Right 3x6 */ KC_I, KC_J, KC_K, KC_L, KC_M, KC_N, KC_O, KC_P, KC_Q, KC_R, KC_S, KC_T, KC_U, KC_W, KC_X, KC_Y, KC_Z, KC_F1,
                 /* Thumbs L  */ KC_F2, KC_F3, KC_F4, KC_F5, KC_F6,
                 /* Thumbs R  */ KC_F7, KC_F8, KC_F9, KC_F10, KC_F11
),

};


/*  Wired combos still does dont work */
#ifdef COMBO_ENABLE

/*
enum combo_events {
  ARROW_COMBO,  // -> 
  NOTEQ_COMBO,  // !=
  EQEQ_COMBO,   // ==
  AMBIT_COMBO  // ::
};

const uint16_t PROGMEM arrow_combo_keys[] = {KC_R, KC_T, COMBO_END};  // Ej: R  + T  => "->"
const uint16_t PROGMEM noteq_combo_keys[] = {KC_Y, KC_U, COMBO_END};  // Ej: Y + U => "!=" 
const uint16_t PROGMEM eqeq_combo_keys[]  = {KC_U, KC_I, COMBO_END};  // == 
const uint16_t PROGMEM ambit_combo_keys[] = {KC_E, KC_R, COMBO_END};  // ::


combo_t key_combos[STATIC_COMBO_COUNT + VIAL_COMBO_ENTRIES] = {
  [ARROW_COMBO] = COMBO_ACTION(arrow_combo_keys),
  [NOTEQ_COMBO] = COMBO_ACTION(noteq_combo_keys),
  [EQEQ_COMBO]  = COMBO_ACTION(eqeq_combo_keys),
  [AMBIT_COMBO] = COMBO_ACTION(ambit_combo_keys)
};

void process_combo_event(uint16_t combo_index, bool pressed) {
  if (!pressed) return;
  switch (combo_index) {

    case ARROW_COMBO:
        tap_code(KC_SLASH);
        tap_code16(S(KC_NUBS));      
      break;

    case NOTEQ_COMBO:
        tap_code16(S(KC_1));
        tap_code16(S(KC_0));
      break;

    case EQEQ_COMBO:
        tap_code16(S(KC_0));
        tap_code16(S(KC_0));
      break;

    case AMBIT_COMBO:
        tap_code16(S(KC_DOT));
        tap_code16(S(KC_DOT));
      break;
  }
}
*/
#endif

// Example key override:
// const key_override_t delete_with_shift = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);
// const key_override_t *key_overrides[] = { &delete_with_shift };


#ifdef RGB_MATRIX_ENABLE

#define NUM_LEDS_PER_SIDE_ON_NORMAL_CORNE 27
#define NUM_LEDS_PER_SIDE 23

// ============ EDITA ESTOS ÍNDICES ============
#define LED_LT1  2    // Pulgar IZQ #1  (cámbialos por tus índices reales)
#define LED_LT2  3    // Pulgar IZQ #2  (comenta si no existe)
#define LED_RT1  14   // Pulgar DER #1
#define LED_RT2  40   // Pulgar DER #2

static const uint8_t LED_INDICATORS_INDEX[] = { 
   0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10
};

// Colores por capa (HSV predefinidos en QMK)
#define HSV_BASE  HSV_BLUE
#define HSV_SYM   HSV_GREEN
#define HSV_NAV   HSV_MAGENTA
#define HSV_FUNC  HSV_RED


// Utilidad para pintar un LED con HSV en RGB Matrix
static inline void set_led_hsv(uint8_t index, HSV hsv) {
    RGB rgb = hsv_to_rgb(hsv);    
    rgb_matrix_set_color(index, rgb.r, rgb.g, rgb.b);
}
    

bool rgb_matrix_indicators_user(void) {
    
    if (!rgb_matrix_is_enabled()) return false;
 
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);

    if (layer == _BASE) {
        return true;
    }

    HSV color = (HSV){HSV_WHITE};
    switch (layer) {
        case _BASE: color = (HSV){HSV_BASE}; break;
        case _NAV:  color = (HSV){HSV_NAV};  break;
        case _SYM2: color = (HSV){HSV_SYM};  break;
        case _FUNC: color = (HSV){HSV_FUNC};  break;
        default:    color = (HSV){HSV_WHITE}; break;
    }
    
    for (size_t i = 0; i < sizeof LED_INDICATORS_INDEX; ++i) {        
        set_led_hsv(LED_INDICATORS_INDEX[i], color);
    }
    
    return true;
}

#endif


/* user fuctions */

layer_state_t layer_state_set_user(layer_state_t state) {    
    return state; 
}


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case ARROW_OP:
            if (record->event.pressed) {                
                tap_code(KC_SLASH);
                tap_code16(S(KC_NUBS));
            }
            return false;

        case NOT_EQ_OP:
            if (record->event.pressed) {
                tap_code16(S(KC_1));
                tap_code16(S(KC_0));                
            }
            return false;

        case EQ_EQ_OP:
            if (record->event.pressed) {
                tap_code16(S(KC_0));
                tap_code16(S(KC_0));    
            }
            return false;
        
        case AMBIT_OP:
            if (record->event.pressed) {
                tap_code16(S(KC_DOT));
                tap_code16(S(KC_DOT));
            }
            return false;
    }
    return true;
}

/*
    tap → n
    doble tap → ñ
*/
static void td_n_ntilde_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        tap_code(KC_N);          // una pulsación → n
    } 
    else if (state->count == 2) {
        tap_code(KC_SCLN);        
    }
}

static void td_n_ntilde_reset(tap_dance_state_t *state, void *user_data) {
    // nada que resetear
}

/*
    tap → ;
    doble tap → :
    hold → mantiene Right GUI (RGUI)
*/
static void td_scln_finished(tap_dance_state_t *state, void *user_data) {
    if (state->pressed) {
        // HOLD → Right GUI
        register_code(KC_RGUI);
    } else if (state->count == 1) {
        // TAP → ;
        tap_code16(S(KC_COMMA));        
    } else if (state->count == 2) {
        // DOBLE TAP → :
        tap_code16(S(KC_DOT));
    }
}

static void td_scln_reset(tap_dance_state_t *state, void *user_data) {
    if (state->pressed) {
        unregister_code(KC_RGUI);
    }
}


extern tap_dance_action_t tap_dance_actions[];

//  hook de init 
void keyboard_post_init_user(void) {
    // Asegúrate de que TD_N_NTILDE < VIAL_TAP_DANCE_ENTRIES
    tap_dance_actions[TD_N_NTILDE] =
        (tap_dance_action_t)ACTION_TAP_DANCE_FN_ADVANCED(NULL, td_n_ntilde_finished, td_n_ntilde_reset);

    tap_dance_actions[TD_SCLN_COLON] =
        (tap_dance_action_t)ACTION_TAP_DANCE_FN_ADVANCED(NULL, td_scln_finished, td_scln_reset);
}

