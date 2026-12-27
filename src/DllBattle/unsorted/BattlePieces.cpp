#include "types.h"

// Single functions of the battle screen: places, voices, models (guesses).

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}
struct Unk_In {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void* v40(u32 i);
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual u32 v64();
};

struct Unk_Row {
    u32 unk_0[3];
    void* unk_C;
};

struct Unk_Slot {
    u8 on;
    u8 unk_1[3];
    u8 next;
};

struct Unk_Chooser {
    u8 unk_0[8];
    Unk_Slot slots[6];
    u8 unk_26[0x12];
    Unk_In* in;
    u8 unk_3C[0x3A];
    u8 wants[6];
    u8 has[6];
};

struct Unk_Quad {
    f32 x, y, z, w;
};

struct Unk_List {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50(u32 i, u32 a, const Unk_Quad* v);
};

struct Unk_Has {
    u8 unk_0[0xF4];
    Unk_List* list;
};

struct Unk_ModelOwner {
    u8 unk_0[0x48C];
    Unk_Has* has;
};

struct Unk_BarOwner {
    Unk_In* in;
    u8 unk_4[0x4BC];
    u8 bars[4];
};

struct Unk_S {
    u8 unk_0[8];
    void* a;
    void* b;
    void* c;
};

struct Unk_VoiceOwner {
    u8 unk_0[0x444];
    Unk_S* sound;
    u8 unk_448[0x304];
    u8 loud;
};

struct Unk_A {
    u8 unk_0[0x170];
    u16 kind;
    u16 form;
};

struct Unk_Field {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void* v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual bool vE0();
    u8 unk_4[0xFC];
    Unk_A* actors[4];
    u8 unk_110[0x3A4];
    u8 any;
    u8 on[3];
    u8 unk_4B8[3];
    s8 side;
    u8 used[2];
};

extern "C" {
extern const Unk_Row data_DllBattle_00011C34[][0x11];
s32 f_DllBattle_00000A80(void*);
void* f_DllBattle_00001130(void*, void*, u32, Unk_S*);
void f_DllBattle_00001798(u32, u32, u8, u32, u32);
void f_DllBattle_0002A564(void*, u32, u32, void*);
bool f_DllBattle_0005A35C(void*);
void* f_DllBattle_0005F938(Unk_Chooser*, u32);
void f_DllBattle_000CF290(void*, s32);
}

//! DllBattle:0x000593A0 f_DllBattle_000593A0 set=fpreg
extern "C" void* f_DllBattle_000593A0(u32 i, u32 j) {
    if (i >= 2) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (j >= 0x11) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return data_DllBattle_00011C34[i][j].unk_C;
}

static const Unk_Slot& Slot(const Unk_Chooser* me, u32 i) {
    if (i >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->slots[i];
}

static u8 First(Unk_Chooser* me) {
    u32 first = 1;
    if (me->in->v64() == 1) {
        first = 2;
    }
    if (me->in->v64() == 2) {
        first = 3;
    }
    return first;
}

static bool Done(const Unk_Chooser* me) {
    bool done = true;
    for (u32 i = 0; i < 6; i++) {
        if (me->wants[i] != 0 && me->has[i] == 0) {
            done = false;
        }
    }
    return done;
}

//! DllBattle:0x00059FDC f_DllBattle_00059FDC set=fpreg
extern "C" bool f_DllBattle_00059FDC(Unk_Chooser* me) {
    if (!Done(me)) {
        for (u8 i = First(me); i < 6; i++) {
            if (Slot(me, i).on == 0) {
                void* pokemon = f_DllBattle_0005F938(me, i);
                if (me->wants[i] == 0 && pokemon != 0 && f_DllBattle_0005A35C(pokemon)) {
                    return false;
                }
            }
        }
    }
    return true;
}

//! DllBattle:0x000592F4 f_DllBattle_000592F4 set=fpreg
extern "C" void f_DllBattle_000592F4(Unk_ModelOwner* me, Unk_Quad v) {
    for (s32 i = 0; i < f_DllBattle_00000A80(me->has->list); i++) {
        Unk_Quad each = v;
        me->has->list->v50(i, 0, &each);
    }
}

static u32 Side(Unk_BarOwner* me, u32 i) {
    if (me->in->v64() == 4) {
        return i != 0 ? 1 : 0;
    }
    return i & 1;
}

//! DllBattle:0x0005BC04 f_DllBattle_0005BC04
extern "C" void f_DllBattle_0005BC04(Unk_BarOwner* me, u32 i) {
    u32 side = Side(me, i);
    f_DllBattle_0002A564(me->bars, side, i, me->in->v40(i));
}

static void Play(Unk_VoiceOwner* me, u32 id) {
    Unk_S* sound = me->sound;
    sound->c = f_DllBattle_00001130(sound->b, sound->a, id, sound);
}

//! DllBattle:0x0005B908 f_DllBattle_0005B908
extern "C" void f_DllBattle_0005B908(Unk_VoiceOwner* me, s32 id, u32 on) {
    if (id < 0x26E && on != 0) {
        Play(me, id + 0x77);
    } else if (static_cast<u32>(id - 0x26B) <= 0x29) {
        if (id != 0x283) {
            me->loud = 0;
        }
        Play(me, id - 0x26A);
    } else if (static_cast<u32>(id - 0x295) <= 0x42) {
        if (id != 0x29F && id != 0x2A0) {
            me->loud = 0;
        }
        Play(me, id - 0x261);
    } else if (id == 0x7D0 || id == 0x7D1 || id == 0x7D2) {
        Play(me, 0);
    } else if (id >= 0x3D0) {
        f_DllBattle_000003A8(0, 0, 0);
        Play(me, 0);
    } else {
        Play(me, id);
    }
}

//! DllBattle:0x00059258 f_DllBattle_00059258 set=fpreg
extern "C" void f_DllBattle_00059258(Unk_Field* me, u32 i, bool on, u32 x) {
    if (!me->vE0()) {
        Unk_A* actor = me->actors[i];
        f_DllBattle_00001798(i / 2, actor->kind, actor->form, x, 0);
        me->used[i / 2] = 1;
        me->unk_4B8[i / 2] = 0;
        if (on) {
            f_DllBattle_000CF290(me->v54(), me->side);
            me->on[i / 2] = 1;
            me->any = 1;
        }
    }
}
