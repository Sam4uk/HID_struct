/**
 * @file ThrustMasterum.hpp
 * @author Sam4uk (sam4uk.site@gmail.com)
 * @brief
 * @version 0.1
 * @date 2026-01-14
 *
 * @copyright Copyright © Sam4uk 2026 (Sam4uk.site@gmail.com)
 *
 */

#pragma once

#include <cstdint>

#pragma pack(push, 1)
struct TCA_State_t {
  uint8_t Respnse;
  union {
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint8_t                 //
          btn_trigger : 1,    // 288
          btn_thumb : 1,      // 289
          btn_thumb2 : 1,     // 290
          btn_top : 1,        // 291
          btn_top2 : 1,       // 292
          btn_pinkie : 1,     // 293
          btn_base : 1,       // 294
          btn_base2 : 1,      // 295
          btn_base3 : 1,      // 296
          btn_base4 : 1,      // 297
          btn_base5 : 1,      // 298
          btn_base6 : 1,      // 299
          btn_unknown300 : 1, // 300
          btn_unknown301 : 1, // 301
          btn_unknown302 : 1, // 302
          btn_dead : 1;       // 303
    };
    uint16_t buttons_low;
  };
  union {
    uint16_t axis[2];
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint16_t axis1;
      uint16_t axis2;
    };
  };
  union {
    struct {
      uint8_t btn_trigger_happy1 : 1, // 704
          btn_trigger_happy2 : 1,     // 705
          btn_trigger_happy3 : 1,     // 706
          btn_trigger_happy4 : 1,     // 707
          btn_trigger_happy5 : 1,     // 708
          btn_trigger_happy6 : 1,     // 709
          btn_trigger_happy7 : 1,     // 710
          btn_trigger_happy8 : 1,     // 711
          btn_trigger_happy9 : 1,     // 712
          btn_trigger_happy10 : 1,    // 713
          btn_trigger_happy11 : 1,    // 714
          btn_trigger_happy12 : 1,    // 715
          btn_trigger_happy13 : 1,    // 716
          btn_trigger_happy14 : 1,    // 717
          btn_trigger_happy15 : 1,    // 718
          padding : 1;                // вирівнювання
    };
    uint16_t buttons_high;
  };
};

struct TCA_State2_t {
  uint8_t Respnse;
  union {
    int16_t axis[2];
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint16_t axis1;
      uint16_t axisY;
    };
  };
  uint8_t axisZ;
  uint8_t slider0;
  uint8_t topjoy;
  union {
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint8_t                 //
          btn_trigger : 1,    // 288
          btn_thumb : 1,      // 289
          btn_thumb2 : 1,     // 290
          btn_top : 1,        // 291
          btn_top2 : 1,       // 292
          btn_pinkie : 1,     // 293
          btn_base : 1,       // 294
          btn_base2 : 1,      // 295
          btn_base3 : 1,      // 296
          btn_base4 : 1,      // 297
          btn_base5 : 1,      // 298
          btn_base6 : 1,      // 299
          btn_unknown300 : 1, // 300
          btn_unknown301 : 1, // 301
          btn_unknown302 : 1, // 302
          btn_dead : 1;       // 303
    };
    uint16_t buttons_low;
  };
};
#pragma pack(pop)