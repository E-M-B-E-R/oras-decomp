#include "DllBattle/BattleFlow.h"

// Numbers packed into bytes, and the queue they are written to and read from (guesses).

struct Unk_Reader {
    u32 top;
    u32 at;
    u8 data[0x1770];
};

//! DllBattle:0x0005169C f_DllBattle_0005169C
extern "C" u32 f_DllBattle_0005169C(Unk_Reader* reader) {
    if (reader->at >= reader->top - 2) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u32 value = (reader->data[reader->at] << 16) | (reader->data[reader->at + 1] << 8) | reader->data[reader->at + 2];
    reader->at += 3;
    return value;
}

//! DllBattle:0x0005186C f_DllBattle_0005186C
extern "C" void f_DllBattle_0005186C(Unk_Reader* queue, u32 value) {
    if (queue->top >= 0x176E) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    queue->data[queue->top++] = value >> 16;
    queue->data[queue->top++] = value >> 8;
    queue->data[queue->top++] = value;
}

//! DllBattle:0x000517D0 f_DllBattle_000517D0 set=fpreg
extern "C" void f_DllBattle_000517D0(u32 value, s32 a, s32 b, u32* out, s32 at) {
    if (a + b > 8) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (a == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (b == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u8 maskA = (1 << a) - 1;
    u8 maskB = (1 << b) - 1;
    out[at++] = (value >> b) & maskA;
    out[at] = value & maskB;
}

//! DllBattle:0x000519EC f_DllBattle_000519EC set=fpreg
extern "C" u8 f_DllBattle_000519EC(s32 one, s32 two, s32 a, s32 b) {
    if (a + b > 8) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (a == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (b == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u8 maskA = (1 << a) - 1;
    u8 maskB = (1 << b) - 1;
    if (one > maskA) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (two > maskB) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return ((one & maskA) << b) | (two & maskB);
}

//! DllBattle:0x000518DC f_DllBattle_000518DC
extern "C" u32 f_DllBattle_000518DC(s32 size, s32 one, s32 two, s32 three, s32 a, s32 b, s32 c) {
    if (c + 10 > size * 8) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (a == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (b == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (c == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u16 maskA = (1 << a) - 1;
    u16 maskB = (1 << b) - 1;
    u16 maskC = (1 << c) - 1;
    if (one > maskA) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (two > maskB) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (three > maskC) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return ((one & maskA) << (b + c)) | ((two & maskB) << c) | (three & maskC);
}
