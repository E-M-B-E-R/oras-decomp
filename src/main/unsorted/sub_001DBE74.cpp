// file: src/main/unsorted/sub_001DBE74__0x001DBE74.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class t_001129FC {
public:
    t_001129FC(void* heap);

    u8 pad_0[0x1C];
};

class t_001F0558 {
public:
    t_001F0558(void* heap);

    u8 pad_0[0x10];
    u8 unk_10;
    u8 pad_11[0x27];
};

struct Unk_Source {
    u8 pad_0[0x14];
    u32 unk_14;
};

struct Unk_Setup {
    u8 pad_0[0x1C];
    Unk_Source* unk_1C;
};

struct Unk_Row {
    u32 unk_0[3];
    u32 unk_C[2];
    u32 unk_14;
};

struct Unk_Player {
    bool unk_0;
    u8 unk_1;
    u8 pad_2[0x2A];
    Unk_Row unk_2C;
    u8 pad_44[5];
    u8 unk_49;
    u8 pad_4A[2];
    t_001129FC* unk_4C;
    t_001129FC* unk_50;
    t_001129FC* unk_54;
    t_001129FC* unk_58;
    u8 pad_5C[0x14];
    t_001F0558* unk_70;
    t_001F0558* unk_74;
    t_001F0558* unk_78;
};

extern "C" {
void sub_0011F074(u32, u32, u32);
void sub_001D6C74(Unk_Player*);
void sub_003675F4(Unk_Player*, Unk_Setup*, u32);
void* sub_001235A8(u32 size, void* heap);
void sub_003B6720(t_001129FC*, u32);
void sub_00367804(Unk_Player*, Unk_Source*, u32, t_001129FC*, u32, void*);
extern const Unk_Row data_0057A014[];
}

inline void* operator new(u32 size, void* heap) throw() {
    return sub_001235A8(size, heap);
}

//! 0x001DBE74 sub_001DBE74 set=fpreg
static void CopyRow(Unk_Row& to, const Unk_Row& from) {
    to = from;
}
extern "C" void sub_001DBE74(Unk_Player* me, Unk_Setup* setup, u32 a2, u32 a3, u32 a4, u32 a5, u32 mode, void* heap) {
    if (mode == 4) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_50 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_70 != 0) {
        sub_0011F074(0, 0, 0);
    }
    Unk_Source* source = setup->unk_1C;
    sub_001D6C74(me);
    sub_003675F4(me, setup, a5);
    me->unk_4C = new (heap) t_001129FC(heap);
    sub_003B6720(me->unk_4C, source->unk_14);
    me->unk_54 = new (heap) t_001129FC(heap);
    me->unk_50 = new (heap) t_001129FC(heap);
    me->unk_58 = new (heap) t_001129FC(heap);
    me->unk_74 = new (heap) t_001F0558(heap);
    me->unk_70 = new (heap) t_001F0558(heap);
    me->unk_78 = new (heap) t_001F0558(heap);
    sub_00367804(me, source, 2, me->unk_54, a2, heap);
    sub_00367804(me, source, 1, me->unk_50, a3, heap);
    sub_00367804(me, source, 3, me->unk_58, a4, heap);
    me->unk_0 = true;
    me->unk_1 = mode;
    me->unk_49 = 3;
    CopyRow(me->unk_2C, data_0057A014[me->unk_70->unk_10]);
}
