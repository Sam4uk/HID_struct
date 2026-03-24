
#include <cstdint>

#pragma pack(push, 1)
struct Controls {
  union {
    uint8_t buttons[3];
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint8_t         //
          btn_1 : 1,  ///<
          btn_2 : 1,  ///<
          btn_3 : 1,  ///<
          btn_4 : 1,  ///<
          btn_5 : 1,  ///<
          btn_6 : 1,  ///<
          btn_7 : 1,  ///<
          btn_8 : 1,  ///<
          btn_9 : 1,  ///<
          btn_10 : 1, ///<
          btn_11 : 1, ///<
          btn_12 : 1, ///<
          btn_13 : 1, ///<
          btn_14 : 1, ///<
          btn_15 : 1, ///<
          btn_16 : 1, ///<
          btn_17 : 1, ///<
          btn_18 : 1, ///<
          btn_19 : 1, ///<
          btn_20 : 1, ///<
          btn_21 : 1, ///<
          btn_22 : 1, ///<
          btn_23 : 1, ///<
          btn_24 : 1; ///<
    };
  };
  union {
    uint16_t axis[8];
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
    struct {
#pragma GCC diagnostic pop
      uint16_t      //
          Alieron,  ///
          Elevator, ///
          Throttle, ///
          Rudder,   ///
          _A,       ///
          _B,       ///
          _C,       ///
          _D;       ///
    };
  };
};

#pragma pack(pop)