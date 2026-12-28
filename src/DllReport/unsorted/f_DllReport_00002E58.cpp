// file: src/main/unsorted/f_DllReport_00002E58__DllReport_0x00002E58.cpp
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
Unk_Game* f_DllReport_000002F0();
void* f_DllReport_00000738(Unk_Game*);
u8 f_DllReport_00000740(u8*, u32);
}

//! DllReport:0x00002E58 f_DllReport_00002E58
struct Unk_ReportWork {
    u32 unk_0;
    Unk_Game* game;
    Unk_Save* save;
    void* m_C;
    u8* m_10;
    u8* m_14;
    void* m_18;
    u8* m_1C;
    u8* m_20;
    u8* m_24;
    void* m_28;
    u8* m_2C;
    void* m_30;
    u8 m_34;
};

struct Unk_ReportSave {
    u8* data;
    u8 pad_4[0x10];
    void* m_14;
    void* m_18;
    u8 pad_1C[0xC];
    void* m_28;
};

struct Unk_ReportProc {
    u8 pad_0[0x20];
    Unk_ReportWork* work;
};

extern "C" bool f_DllReport_00002E58(Unk_ReportProc* proc) {
    Unk_ReportWork* work = proc->work;
    work->game = f_DllReport_000002F0();
    work->save = work->game->save;
    work->m_C = f_DllReport_00000738(work->game);
    work->m_10 = work->save->data + 0x129A0;
    work->m_14 = work->save->data + 0xEB0;
    work->m_18 = reinterpret_cast<Unk_ReportSave*>(work->save)->m_18;
    work->m_1C = work->save->data + 0x3418;
    work->m_20 = work->save->data + 0x13648;
    work->m_28 = reinterpret_cast<Unk_ReportSave*>(work->save)->m_14;
    work->m_30 = reinterpret_cast<Unk_ReportSave*>(work->save)->m_28;
    work->m_34 = f_DllReport_00000740(work->save->data + 0x13140, 0xAA2);
    work->m_24 = work->save->data + 0x1C8D4;
    work->m_2C = work->save->data + 0x14F68;
    return true;
}
