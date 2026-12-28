// file: src/main/unsorted/f_DllUSR113_00001234__DllUSR113_0x00001234.cpp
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

//! DllUSR113:0x00001234 f_DllUSR113_00001234
struct Unk_LeafFlags { u32 unk_0[8]; };
struct Unk_Ochiba3 { u32 unk_0; Unk_FieldRoot* unk_4; u32 unk_8; u32 unk_C; u8 unk_10; u8 unk_11; void* unk_14; };
extern "C" void* f_DllUSR113_00000258(Unk_WorkMap*, u32);
extern "C" void f_DllUSR113_00000260(Unk_WorkMap*, u32);
extern "C" void f_DllUSR113_000001F0(void*, const void*, u32);
static void* GetWork(Unk_WorkMap* map) {
    return f_DllUSR113_00000258(map, map->unk_4);
}
static inline void* LastWork(Unk_WorkMap* map) {
    return f_DllUSR113_00000258(map, map->unk_4);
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
        f_DllUSR113_00000260(map, id);
    }
    return LastWork(&holder->unk_0->unk_12EC);
}
static void Clear(void* work) {
    Unk_LeafFlags flags = {{0, 0, 0, 0, 0, 0, 0, 0}};
    f_DllUSR113_000001F0(work, &flags, sizeof(flags));
}
static void Reset(Unk_Ochiba3* self, u8 isNew) {
    Clear(self->unk_14);
    self->unk_10 = isNew;
}
extern "C" u32 f_DllUSR113_00001234(Unk_Ochiba3* self) {
    switch (self->unk_11) {
    case 0: {
        u32 same;
        self->unk_14 = Load(self->unk_4->unk_60->unk_1C, self->unk_C, &same);
        if (!same) {
            Reset(self, 1);
        }
        self->unk_11++;
    }
    case 1:
        return 1;
    }
    return 0;
}
