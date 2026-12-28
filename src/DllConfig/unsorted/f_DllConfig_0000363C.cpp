// file: src/main/unsorted/f_DllConfig_0000363C__DllConfig_0x0000363C.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllConfig:0x0000363C f_DllConfig_0000363C
struct Unk_Heaps {
    u32 unk_0;
    void* heap;
    void* deviceHeap;
};
struct Unk_Values {
    u8 textSpeed;
    u8 effects;
    u8 rule;
    u8 keys;
    u8 box;
    u8 language;
};
struct Unk_Callback {
    void* function;
    u32 adjust;
};
struct Unk_Callbacks {
    u8 pad_0[0x18];
    Unk_Callback closed;
    u8 pad_20[0x18];
    Unk_Callback chosen;
};
struct Unk_ConfigSave {
    u8* data;
};
struct Unk_ConfigUpper {
    void Listen(Unk_Callback a, u8 state) {
        callback = a;
        called = state;
    }

    u8 pad_0[0x24];
    Unk_Callback callback;
    u8 called;
};
struct Unk_ConfigProc {
    u8 pad_0[0x20];
    Unk_Heaps heaps;
    u8 pad_2C[0x18];
    void* unk_44;
    Unk_ConfigSave* save;
    u8 unk_4C;
    Unk_Values now;
    Unk_Values old;
    u8 pad_59[3];
    void* system;
    Unk_ConfigUpper* upper;
    void* lower;
    u32 unk_68;
    Unk_Callback callback;
    u32 step;
};
extern "C" const Unk_Callbacks data_DllConfig_00004000;
extern "C" void f_DllConfig_00000560(Unk_Heaps*, u32, u32, u32, u32);
extern "C" u8 f_DllConfig_00000568(u8*);
extern "C" u8 f_DllConfig_00000570(u8*);
extern "C" u8 f_DllConfig_00000578(u8*);
extern "C" u32 f_DllConfig_000001F8(u8*);
extern "C" u8 f_DllConfig_00000520(u8*);
extern "C" u8 f_DllConfig_00000580(u8*);
extern "C" u8 f_DllConfig_00000588(u8*);
extern "C" void f_DllConfig_00002040(Unk_Values* to, const Unk_Values* from);
extern "C" void* f_DllConfig_000002A0(u32 size, void* heap);
extern "C" void* f_DllConfig_00002A54(void* memory, Unk_Heaps* heaps, void*, u8* save, u8*);
extern "C" Unk_ConfigUpper* f_DllConfig_0000140C(void* memory, void* system);
extern "C" void* f_DllConfig_00002DD0(void* memory, void* system);
static inline u8* SettingsOf(Unk_ConfigProc* me) {
    return me->save->data + 0x14F68;
}
static inline void Listen(Unk_ConfigProc* me, Unk_Callback a, bool step) {
    me->callback = a;
    me->step = step;
}
extern "C" u32 f_DllConfig_0000363C(Unk_ConfigProc* me) {
    f_DllConfig_00000560(&me->heaps, 0x81, 0x400000, 0x82, 0x1000000);
    u8* settings = SettingsOf(me);
    me->old.textSpeed = f_DllConfig_00000568(settings);
    me->old.effects = f_DllConfig_00000570(settings);
    me->old.rule = f_DllConfig_00000578(settings);
    if (f_DllConfig_000001F8(settings)) {
        me->old.language = f_DllConfig_00000520(settings);
    }
    me->old.keys = f_DllConfig_00000580(settings);
    u8 box = f_DllConfig_00000588(settings);
    Unk_Values* now = &me->now;
    me->old.box = box;
    f_DllConfig_00002040(now, &me->old);
    u8* values = SettingsOf(me);
    void* memory = f_DllConfig_000002A0(0x28, me->heaps.heap);
    me->system = memory ? f_DllConfig_00002A54(memory, &me->heaps, me->unk_44, values, &me->unk_4C) : 0;
    memory = f_DllConfig_000002A0(0x30, me->heaps.heap);
    me->upper = memory ? f_DllConfig_0000140C(memory, me->system) : 0;
    memory = f_DllConfig_000002A0(0x3C, me->heaps.heap);
    me->lower = memory ? f_DllConfig_00002DD0(memory, me->system) : 0;
    me->upper->Listen(data_DllConfig_00004000.chosen, 0);
    Listen(me, data_DllConfig_00004000.closed, 0);
    return 1;
}
