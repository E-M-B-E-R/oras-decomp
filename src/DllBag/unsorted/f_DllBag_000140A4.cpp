// file: src/main/unsorted/f_DllBag_000140A4__DllBag_0x000140A4.cpp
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
    Unk_Game* m_40;
};

struct Unk_Param {
    u8 pad_0[0x14];
    Unk_Game* game;
};

extern "C" {
void* f_DllBag_00000C80(Unk_Game*);
void* f_DllBag_00000C88(Unk_Game*);
u8 f_DllBag_00000C90(u8*, u32);
}

//! DllBag:0x000140A4 f_DllBag_000140A4
struct Unk_BagData {
    u32 unk_0;
    Unk_Game* game;
    Unk_Game* m_8;
    u8* m_C;
    u8* m_10;
    u8* m_14;
    u8* m_18;
    u8* m_1C;
    u8* m_20;
    void* m_24;
    void* m_28;
    u8 m_2C;
    u8 m_2D;
    u8 m_2E;
};

struct Unk_BagWork {
    u8 pad_0[8];
    Unk_BagData data;
};

struct Unk_BagProc {
    u8 pad_0[0x24];
    Unk_BagWork* work;
};

static void SetGame(Unk_BagWork* work, Unk_Game* game) {
    work->data.game = game;
    work->data.m_8 = game->m_40;
}

extern "C" bool f_DllBag_000140A4(Unk_BagProc* proc, Unk_Param* param) {
    Unk_BagData& data = proc->work->data;
    Unk_Game* game = param->game;
    SetGame(proc->work, game);
    data.m_24 = f_DllBag_00000C80(data.game);
    data.m_28 = f_DllBag_00000C88(data.game);
    Unk_Save* save = data.game->save;
    data.m_C = save->data + 0x14E60;
    data.m_10 = save->data + 0x13648;
    data.m_14 = save->data + 0x1C8D4;
    data.m_18 = save->data + 0x16AD0;
    data.m_1C = save->data + 0x27ED8;
    data.m_20 = save->data + 0xEF0;
    data.m_2C = f_DllBag_00000C90(save->data + 0x13140, 0xBCF);
    u16 kind = reinterpret_cast<Unk_Mode*>(save)->kind;
    if (kind == 1) {
        data.m_2D = 1;
    } else if (kind == 2) {
        data.m_2D = 2;
    } else {
        data.m_2D = 0;
        if (kind == 11) {
            data.m_2E = 1;
            return true;
        }
    }
    data.m_2E = 0;
    return true;
}
