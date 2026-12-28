// file: src/main/unsorted/sub_003675F4__0x003675F4.cpp
//! 0x003675F4 sub_003675F4 set=fpreg
#include "types.h"
// Every type, field and helper name is a guess.
struct Unk_Core { u32 unk_0; u8 pad_4[0x1BC]; u8 unk_1C0; };
struct Unk_CoreHolder { u32 save; u8 pad_4[0x1BC]; u8 unk_1C0; };
struct Unk_Param { u8 pad_0[0x1C]; Unk_CoreHolder* core; u8 pad_20[0x20]; u32 unk_40; };
struct Unk_Place { f32 v[10]; };
struct Unk_Row { u16 count; u16 rest[4]; };
struct Unk_Rows { Unk_Row first[6]; Unk_Row second[6]; };
struct Unk_Slots { u32 a[4]; u32 b[4]; u32 c[4]; };
struct Unk_State {
    u32 unk_0;
    Unk_Place place;
    u8 pad_2C[0x18];
    u32 unk_44;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    Unk_Slots slots;
    Unk_CoreHolder* core;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u8 unk_8C;
    u8 unk_8D;
    u8 unk_8E[0xD];
    u8 unk_9B[7];
    u8 unk_A2;
    u8 unk_A3;
    u16 unk_A4;
    u8 pad_A6[2];
    u32 flags;
    f32 unk_AC;
    u8 unk_B0;
    u8 unk_B1;
    u8 pad_B2;
    u8 unk_B3;
    u8 pad_B4[4];
    u32 unk_B8;
    u8 unk_BC[0x58];
    u8 pad_114[4];
    u32 unk_118;
    u8 unk_11C;
    u8 pad_11D[3];
    u32 unk_120;
    u8 pad_124[0x30];
    u8 bits : 2;
    u8 rest : 6;
    u8 unk_155[6];
    u8 unk_15B[6];
    u8 pad_161[0x2B];
    Unk_Rows rows;
};
extern "C" void sub_003016E0(void* dst, u32 size);
extern "C" void sub_004F2E34(void* a);
extern "C" void sub_001176E8(void* a);
extern "C" u32 sub_004EA4FC(u32 save, u32 a, u32 b, u32 c);
extern "C" u8 sub_004EA15C(u32 save);
extern "C" void sub_004EA088(u32 save, void* to);
extern "C" u8 sub_004EA060(u32 save);
extern "C" u32 sub_0012FE90(u32 flags, u32 id);

static void ClearSlots(Unk_State* me) {
    for (u32 i = 0; i < 4; i++) {
        me->slots.a[i] = 0;
        me->slots.b[i] = 0;
        me->slots.c[i] = 0;
    }
}

extern "C" void sub_003675F4(Unk_State* me, const Unk_Param* param, const Unk_Place* place) {
    Unk_CoreHolder* core = param->core;
    me->unk_44 = 0;
    me->unk_A4 = 0xFFFF;
    me->unk_48 = 0;
    me->unk_4A = 0;
    me->unk_49 = 0;
    me->unk_118 = 0;
    me->unk_AC = 1.0f;
    me->unk_120 = 0;
    me->unk_4B = 0;
    me->core = core;
    me->bits = 0;
    me->unk_B0 = 0;
    me->unk_B1 = 0;
    me->unk_B3 = 0;
    me->unk_B8 = param->unk_40;
    sub_003016E0(me->unk_BC, 0x58);
    ClearSlots(me);
    sub_004F2E34(me->unk_155);
    sub_004F2E34(me->unk_15B);
    me->unk_A2 = 1;
    sub_001176E8(me->unk_9B);
    me->slots.b[0] = core->save + 0x129A0;
    me->unk_80 = core->save + 0x2D4;
    me->unk_84 = core->save + 0x13648;
    me->unk_88 = core->save + 0x14F68;
    u32 team = core->save + 0x3418;
    if (sub_004EA4FC(me->unk_80, 0xD8, 1, 0) == 0) {
        me->unk_8C = 0;
    } else {
        me->unk_8C = sub_004EA15C(team);
    }
    me->unk_8D = core->unk_1C0;
    sub_004EA088(team, me->unk_8E);
    me->unk_A3 = sub_004EA060(core->save + 0x3418);
    me->place = *place;
    sub_003016E0(&me->rows, sizeof(me->rows));
    for (u32 i = 0; i < 6; i++) {
        me->rows.first[i].count = 0;
        me->rows.second[i].count = 0;
    }
    me->unk_11C = 1;
    u32 events = core->save + 0x13140;
    if (sub_0012FE90(events, 0xABA) != 0) {
        me->flags |= 2;
    }
    if (sub_0012FE90(events, 0xBB8) != 0) {
        me->flags |= 0x10;
    }
}
