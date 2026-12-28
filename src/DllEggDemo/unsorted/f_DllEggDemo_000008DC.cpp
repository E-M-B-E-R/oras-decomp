// file: src/main/unsorted/f_DllEggDemo_000008DC__DllEggDemo_0x000008DC.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllEggDemo:0x000008DC f_DllEggDemo_000008DC
struct t_DllEggDemo_00000D08 { ~t_DllEggDemo_00000D08(); u32 unk_0; };
struct Unk_EggBuffer { u32 unk_0; };
struct Unk_EggGraphic { t_DllEggDemo_00000D08* scene; Unk_EggBuffer* buffer; };
struct Unk_EggDemo {
    u8 pad_0[0x10];
    u32 step;
    u8 pad_14[8];
    Unk_EggGraphic* graphic;
    u32 fade;
};
typedef u32 (Unk_EggDemo::*Unk_EggStep)();
extern "C" const Unk_EggStep data_DllEggDemo_00002000[];
extern "C" void* f_DllEggDemo_00000220();
extern "C" bool f_DllEggDemo_00000228(void*, u32);
extern "C" void f_DllEggDemo_000001D8(void*);
extern "C" void f_DllEggDemo_00000F8C(void*);
extern "C" u32 f_DllEggDemo_000008DC(Unk_EggDemo* self) {
    Unk_EggGraphic* graphic = self->graphic;
    if (f_DllEggDemo_00000228(f_DllEggDemo_00000220(), 0)) {
        if (self->graphic != 0) {
            delete self->graphic->scene;
            if (self->graphic->buffer != 0) {
                delete self->graphic->buffer;
            }
            delete self->graphic;
            self->graphic = 0;
            f_DllEggDemo_000001D8(&self->fade);
        }
        return 1;
    }
    self->step = (self->*data_DllEggDemo_00002000[self->step])();
    if (self->step == 9) {
        return 1;
    }
    if (graphic != 0) {
        f_DllEggDemo_00000F8C(graphic->scene);
    }
    return 0;
}
