// file: src/main/unsorted/sub_00491C38__0x00491C38.cpp
#include "types.h"

//! 0x00491C38 sub_00491C38 set=fpreg
// Names are guesses.
struct Unk_Blend {
    u16 mode;
    u16 index;
};
struct Unk_FallSetting {
    Unk_Blend layers[3];
    Unk_Blend unk_C;
    f32 unk_10;
    u32 kind;
    const char* name;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    Unk_Blend unk_28;
    u32 unk_2C;
    Unk_Blend unk_30;
    Unk_Blend unk_34;
    Unk_Blend unk_38;
};
struct Unk_FallEffect {
    u8 unk_0[0x3C];
    Unk_FallSetting setting;
};
extern "C" void sub_00491C38(Unk_FallEffect* me) {
    Unk_FallSetting setting = {};
    setting.layers[0].mode = 4;
    setting.layers[0].index = 0;
    setting.layers[1].mode = 1;
    setting.layers[1].index = 1;
    setting.layers[2].mode = 4;
    setting.unk_10 = 0.0f;
    setting.kind = 2;
    setting.name = "we_dry_lightbandEmitter";
    setting.unk_2C = 1;
    setting.unk_30.mode = 1;
    setting.unk_30.index = 2;
    setting.unk_34.mode = 3;
    me->setting = setting;
}
