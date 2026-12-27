#include "types.h"

// Prepares a piece of work with parts of the system it is given. All names and fields are guesses.

struct Unk_Heaps {
    u8 pad_0[0x24];
    u32 unk_24;
    u8 pad_28[0x1D0];
    u8 unk_1F8[4];
};

struct Unk_Files {
    u8 pad_0[0x10];
    u32 unk_10;
};

struct Unk_Shared {
    u8 pad_0[0x13A0];
    u8 unk_13A0[4];
};

struct Unk_Manager {
    u8 pad_0[0x100];
    Unk_Shared* unk_100;
};

struct Unk_System {
    u8 pad_0[0x1C];
    Unk_Heaps* unk_1C;
    u8 pad_20[0xC];
    Unk_Files* unk_2C;
    u8 pad_30[0x18];
    Unk_Manager* unk_48;
};

struct Unk_Work {
    u8 pad_0[0x28];
    u32 unk_28;
    u8 pad_2C[0x5];
    u8 unk_31;
    u8 pad_32[0x2];
    u32 unk_34;
    u8 pad_38[0x4];
    u8* unk_3C;
    u8 pad_40[0x4];
    u8* unk_44;
};

void f_DllField_00001978(u32 a0, u32 a1, u32 a2);
void f_DllField_00001980(u32 a0);
u32 f_DllField_000004F0(Unk_System* system);

//! DllField:0x00029AF8 f_DllField_00029AF8
void f_DllField_00029AF8(Unk_Work* work, Unk_System* system) {
    if (work->unk_31 != 0) {
        f_DllField_00001978(system->unk_1C->unk_24, work->unk_28, 10);
    }
    f_DllField_00001980(system->unk_2C->unk_10);
    work->unk_34 = f_DllField_000004F0(system);
    work->unk_3C = system->unk_1C->unk_1F8;
    work->unk_44 = system->unk_48->unk_100->unk_13A0;
}
