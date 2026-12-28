// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00002104.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.

struct Unk_CursorMove_Cursor {
    u8 unk_0[0x30];
    void* m_30;
};

struct Unk_CursorMove_Work {
    u8 unk_0[0x1A0];
    Unk_CursorMove_Cursor* m_cursor;
};

struct Unk_CursorMove_Owner {
    u8 unk_0[0x6C];
    Unk_CursorMove_Work* m_work;
    u8 unk_70[0x4];
    void* m_74;
};

struct Unk_CursorMove_State {
    void* unk_0;
    Unk_CursorMove_Owner* m_owner;
};

extern void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a0, u32 a1, u32 a2);  // code.bin 0x11F074, an assertion
extern void f_DllFieldEventSecretBaseMyBasePc_00000410(void* a0, u32 a1);        // DllUSSecretBase 0x1B44
extern void f_DllFieldEventSecretBaseMyBasePc_000003B8(void* a0, s32 a1);        // DllField 0x69D8

//! DllFieldEventSecretBaseMyBasePc:0x00002104 f_DllFieldEventSecretBaseMyBasePc_00002104 set=fpreg
void f_DllFieldEventSecretBaseMyBasePc_00002104(Unk_CursorMove_State* state) {
    Unk_CursorMove_Cursor* cursor = state->m_owner->m_work->m_cursor;
    if (cursor == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    f_DllFieldEventSecretBaseMyBasePc_00000410(cursor->m_30, 0);
    f_DllFieldEventSecretBaseMyBasePc_000003B8(state->m_owner->m_74, -1);
}
