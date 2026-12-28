// file: src/main/unsorted/_ZN11poke_parade13PokeParadeSysD1Ev__DllSangoZukan_0x00001E2C.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! DllSangoZukan:0x00001E2C _ZN11poke_parade13PokeParadeSysD1Ev
extern "C" void f_DllSangoZukan_00000228(void* memory);
extern "C" void f_DllSangoZukan_00000220(void* file);
extern "C" void f_DllSangoZukan_00001ADC(void* self);
namespace poke_parade {
class PokeParadeSys {
public:
    virtual ~PokeParadeSys();
    u8 pad_4[0x28];
    bool unk_2C;
    void* unk_30;
    void* unk_34;
    Unk_Owned* unk_38;
    Unk_Owned* unk_3C;
    void* unk_40;
    u8 pad_44[8];
    void* unk_4C;
    Unk_Owned* unk_50;
};
PokeParadeSys::~PokeParadeSys() {
    if (unk_50 != 0) {
        delete unk_50;
        unk_50 = 0;
    }
    if (unk_4C != 0) {
        f_DllSangoZukan_00000228(unk_4C);
        unk_4C = 0;
    }
    f_DllSangoZukan_00000220(unk_40);
    unk_40 = 0;
    f_DllSangoZukan_00001ADC(this);
    if (unk_38 != 0) {
        delete unk_38;
        unk_38 = 0;
    }
    if (unk_3C != 0) {
        delete unk_3C;
        unk_3C = 0;
    }
    if (!unk_2C) {
        f_DllSangoZukan_00000220(unk_34);
        f_DllSangoZukan_00000220(unk_30);
        unk_30 = 0;
        unk_34 = 0;
    }
}
}
