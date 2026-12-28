// file: src/main/unsorted/f_DllUSPokecen_00000834__DllUSPokecen_0x00000834.cpp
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

//! DllUSPokecen:0x00000834 f_DllUSPokecen_00000834 set=fpreg
struct Unk_Pokecen { u32 unk_0; Unk_FieldRoot* unk_4; u32 unk_8; Unk_Loader* unk_C; u32 unk_10; u32 unk_14; u32 unk_18; u32 unk_1C; u32* unk_20; };
extern "C" void f_DllUSPokecen_00000258(Unk_Loader*, u32, u32);
extern "C" bool f_DllUSPokecen_00000260(Unk_Loader*);
extern "C" void* f_DllUSPokecen_00000268(Unk_WorkMap*, u32);
extern "C" void f_DllUSPokecen_00000270(Unk_WorkMap*, u32);
static void* GetWork(Unk_WorkMap* map) {
    return f_DllUSPokecen_00000268(map, map->unk_4);
}
static bool IsOpen(Unk_WorkMap* map, u32 id) {
    return map->unk_4 == id;
}
static void* Load(Unk_WorkHolder* holder, u32 id, u32* same) {
    Unk_WorkMap* map = &holder->unk_0->unk_12EC;
    *same = IsOpen(map, id);
    if (IsOpen(map, id)) {
        GetWork(map);
    } else {
        f_DllUSPokecen_00000270(map, id);
    }
    map = &holder->unk_0->unk_12EC;
    return GetWork(map);
}
extern "C" u32 f_DllUSPokecen_00000834(Unk_Pokecen* self) {
    switch (self->unk_10) {
    case 0:
        f_DllUSPokecen_00000258(self->unk_C, 0xD1, 0);
        self->unk_10++;
        break;
    case 1:
        if (!f_DllUSPokecen_00000260(self->unk_C)) {
            break;
        }
        self->unk_10++;
    case 2: {
        Unk_WorkHolder* holder = self->unk_4->unk_60->unk_1C;
        u32 same;
        u32* work = static_cast<u32*>(Load(holder, 0x12, &same));
        self->unk_20 = work;
        u32 isNew = same;
        if (!isNew) {
            *work = 0;
        }
        self->unk_10 = 3;
        self->unk_18 = isNew;
    }
    case 3:
        return 1;
    }
    return 0;
}
