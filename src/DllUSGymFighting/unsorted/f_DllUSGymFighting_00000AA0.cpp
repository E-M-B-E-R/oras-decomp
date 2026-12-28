// file: src/main/unsorted/f_DllUSGymFighting_00000AA0__DllUSGymFighting_0x00000AA0.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_Object { public: virtual ~Unk_Object(); };
struct Unk_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_Work { u8 pad_0[0x12EC]; Unk_WorkMap unk_12EC; };
struct Unk_WorkHolder { Unk_Work* unk_0; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_WorkHolder* unk_1C; };
struct Unk_FieldRoot { u8 pad_0[0x60]; Unk_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_Command { u32 unk_0[7]; };
struct Unk_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Place { u8 pad_0[0xC]; void* unk_C; };

//! DllUSGymFighting:0x00000AA0 f_DllUSGymFighting_00000AA0
struct Unk_GymWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_GymFighting { u8 pad_0[8]; Unk_FieldRoot* unk_8; Unk_Loader* unk_C; Unk_GymWork* unk_10; u8 pad_14[0x120]; u8 unk_134; };
extern "C" void f_DllUSGymFighting_00000210(Unk_Loader*, u32, u32);
extern "C" bool f_DllUSGymFighting_00000218(Unk_Loader*);
extern "C" void* f_DllUSGymFighting_00000220(Unk_WorkMap*, u32);
extern "C" void f_DllUSGymFighting_00000228(Unk_WorkMap*, u32);
static void* GetWork(Unk_WorkMap* map) {
    return f_DllUSGymFighting_00000220(map, map->unk_4);
}
static bool IsOpen(Unk_WorkMap* map, u32 id) {
    return map->unk_4 == id;
}
static void* Load(Unk_WorkHolder* from, u32 id, u32* same) {
    Unk_WorkHolder* holder = from;
    Unk_WorkMap* map = &holder->unk_0->unk_12EC;
    *same = IsOpen(map, id);
    if (IsOpen(map, id)) {
        GetWork(map);
    } else {
        f_DllUSGymFighting_00000228(map, id);
    }
    Unk_Work* work = holder->unk_0;
    map = &work->unk_12EC;
    return GetWork(map);
}
extern "C" bool f_DllUSGymFighting_00000AA0(Unk_GymFighting* self) {
    bool done = false;
    switch (self->unk_134) {
    case 0:
        f_DllUSGymFighting_00000210(self->unk_C, 0x10F, 0);
        self->unk_134++;
        break;
    case 1:
        if (f_DllUSGymFighting_00000218(self->unk_C)) {
            self->unk_134++;
        }
        break;
    case 2: {
        Unk_WorkHolder* holder = self->unk_8->unk_60->unk_1C;
        u32 same;
        Unk_GymWork* work = static_cast<Unk_GymWork*>(Load(holder, 0, &same));
        self->unk_10 = work;
        if (!same) {
            work->unk_0 = 0;
            work->unk_4 = 0;
            work->unk_8 = 0;
        }
        self->unk_134++;
        break;
    }
    case 3:
        done = true;
        break;
    }
    return done;
}
