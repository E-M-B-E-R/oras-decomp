// file: src/main/unsorted/f_DllBox_0001DEE8__DllBox_0x0001DEE8.cpp
#include "types.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_Mode {
    u8 pad_0[0x128];
    u16 kind;
};

struct Unk_Save {
    u8* data;
};

struct Unk_Game {
    u8 pad_0[0x14];
    void* m_14;
    void* m_18;
    Unk_Save* save;
    u8 pad_20[8];
    void* m_28;
    u8 pad_2C[0x14];
    void* m_40;
};

struct Unk_Param {
    u8 pad_0[0x14];
    Unk_Game* game;
};

extern "C" {
void* f_DllBox_000008F0(Unk_Game*);
void* f_DllBox_000008F8(Unk_Game*);
}

//! DllBox:0x0001DEE8 f_DllBox_0001DEE8
struct Unk_BoxData {
    u8 pad_0[0xC];
    Unk_Game* game;
    void* m_10;
    void* m_14;
    u8* m_18;
};

struct Unk_BoxWork {
    u32 unk_0;
    Unk_BoxData data;
};

struct Unk_BoxProc {
    u8 pad_0[0x24];
    Unk_BoxWork* work;
};

extern "C" bool f_DllBox_0001DEE8(Unk_BoxProc* proc, Unk_Param* param) {
    Unk_BoxData& data = proc->work->data;
    data.game = param->game;
    data.m_10 = f_DllBox_000008F0(data.game);
    data.m_14 = f_DllBox_000008F8(data.game);
    data.m_18 = data.game->save->data + 0x13648;
    return true;
}
