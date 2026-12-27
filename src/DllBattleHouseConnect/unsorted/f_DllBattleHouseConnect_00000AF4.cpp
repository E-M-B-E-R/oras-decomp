#include "types.h"

// Says which state comes next. All names are guesses.

class Unk_Connection {
public:
    u8 pad_0[0x105];
    u8 unk_105;
};

struct Unk_Input {
    u8 pad_0[0x20];
    u8 unk_20;
};

struct Unk_ConnectWork {
    u8 pad_0[0x40];
    Unk_Input* unk_40;
    u8 pad_44[0xA4];
    u32 unk_E8;
    u8 pad_EC[0x4];
    Unk_Connection* unk_F0;
};

u32 f_DllBattleHouseConnect_00000228(Unk_Connection* connection);
void f_DllBattleHouseConnect_00000240(Unk_Connection* connection, u32 a1);
bool f_DllBattleHouseConnect_00000248(u32 a0, u32 a1, u32 a2);

//! DllBattleHouseConnect:0x00000AF4 f_DllBattleHouseConnect_00000AF4
u32 f_DllBattleHouseConnect_00000AF4(Unk_ConnectWork* work) {
    if (work->unk_F0->unk_105 == 0) {
        return 5;
    }
    if (work->unk_40->unk_20 == 1) {
        f_DllBattleHouseConnect_00000240(work->unk_F0, 1);
        return 7;
    }
    if (f_DllBattleHouseConnect_00000248(f_DllBattleHouseConnect_00000228(work->unk_F0), work->unk_E8, 0x7A0)) {
        return 6;
    }
    return 5;
}
