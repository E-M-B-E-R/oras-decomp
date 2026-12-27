#include "DllBattle/BattleFlow.h"

// Small pieces of the battle scene (guesses).

class Unk_Shape {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual bool IsShown();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
};

struct Unk_Shade {
    u8 unk_0[0xB4];
    u8 on;
};

class Unk_Body : public Unk_Shape {
public:
    u8 unk_4[0x164];
    f32 first;
    f32 second;
    u8 unk_170[4];
    Unk_Shade* one;
    Unk_Shade* two;
};

struct Unk_Sounds;

struct Unk_Screen {
    u8 unk_0[0x774];
    Unk_Sounds* unk_774;
};

struct Unk_V3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_ScenePlaces {
    u8 unk_0[0x208];
    Unk_V3 one[4];
    Unk_V3 two[4];
};

class Unk_Seer {
public:
    virtual u32 v0();
    virtual u32 v1();
    virtual u32 v2();
    virtual u32 v3();
    virtual u32 v4();
    virtual u32 v5();
    virtual u32 v6();
    virtual u32 v7();
    virtual u32 v8();
    virtual u32 v9();
    virtual u32 v10();
    virtual u32 v11();
    virtual u32 v12();
    virtual u32 v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual u32 v18();
    virtual u32 v19();
    virtual u32 v20();
    virtual u32 v21();
    virtual u32 v22();
    virtual u32 v23();
    virtual u32 v24();
    virtual u32 v25();
    virtual u32 v26();
    virtual u32 v27();
    virtual u32 v28();
    virtual u32 v29();
    virtual u32 v30();
    virtual u32 v31();
    virtual u32 v32();
    virtual u32 v33();
    virtual u32 v34();
    virtual u32 v35();
    virtual u32 v36();
    virtual u32 v37();
    virtual u32 v38();
    virtual u32 v39();
    virtual u32 v40();
    virtual u32 v41();
    virtual u32 v42();
    virtual u32 v43();
    virtual u32 v44();
    virtual u32 v45();
    virtual u32 v46();
    virtual u32 v47();
    virtual u32 v48();
    virtual u32 v49();
    virtual u32 v50();
    virtual u32 v51();
    virtual u32 v52();
    virtual u32 v53();
    virtual u32 v54();
    virtual u32 v55();
};

struct Unk_Sign {
    u32 unk_0;
    Unk_Seer* view;
    u8 unk_8[8];
    void* unk_10;
    u8 unk_14[0xB8];
    u8 unk_CC;
};

struct Unk_Owner {
    u8 unk_0[0x80];
    void* scene;
};

struct Unk_Parts {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* parts[6];
};

class Unk_Seat {
public:
    virtual u32 v0();
    virtual u32 v1();
    virtual u32 v2();
    virtual u32 v3();
    virtual u32 v4();
    virtual u32 v5();
    virtual u32 v6();
    virtual u32 v7();
    virtual u32 v8();
    virtual u32 v9();
    virtual u32 v10();
    virtual u32 v11();
    virtual u32 v12();
    virtual u32 v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual u32 v18();
    virtual u32 v19();
    virtual u32 v20();
    virtual u32 v21();
    virtual u32 v22();
    virtual u32 v23();
    virtual u32 v24();
    virtual u32 v25();
    virtual u32 v26();
    virtual u32 v27();
    virtual u32 v28();
    virtual u32 v29();
    virtual u32 v30();
    virtual u32 v31();
    virtual void v32(s32 a);
    virtual u32 v33();
    virtual u32 v34();
    virtual u32 v35();
    virtual u32 v36();
    virtual u32 v37();
    virtual u32 v38();
    virtual u32 v39();
    virtual u32 v40();
    virtual u32 v41();
    virtual u32 v42();
    virtual u32 v43();
    virtual u32 v44();
    virtual u32 v45();
    virtual u32 v46();
    virtual u32 v47();
    virtual u32 v48();
    virtual u32 v49();
    virtual u32 v50();
    virtual u32 v51();
    virtual u32 v52();
    virtual u32 v53();
    virtual u32 v54();
    virtual u32 v55();
    virtual u32 v56();
    virtual u32 v57();
    virtual u32 v58();
    virtual u32 v59();
};

struct Unk_Room {
    u8 unk_0[0x128];
    void* world;
    u8 unk_12C[0x5C];
    Unk_Seat* seats[2];
    u8 unk_190[0x1C];
    u8 unk_1AC;
    u8 unk_1AD[0x1B];
    Unk_Seat* extra;
    u8 unk_1CC[0x97];
    s8 unk_263;
    u8 unk_264;
    u8 unk_265;
};

struct Unk_ViewSteps {
    u8 unk_0[0x128];
    void* unk_128;
    u8 unk_12C[0x590];
    u32 state;
    u32 unk_6C0;
};

extern "C" {
bool f_DllBattle_00001888(void*, u32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000500(void*, u32, u32);
void f_DllBattle_000004D0(void*, u32, u32);
void f_DllBattle_000004D8(void*, u32, f32);
void f_DllBattle_000019D8(void*, u32);
void f_DllBattle_00001628(void*, u32, u32);
void f_DllBattle_000016C0(void*, void*);
void f_DllBattle_000016C8(void*, u32);
void* f_DllBattle_000014C8(void*);
void f_DllBattle_000001B8(void*);
void f_DllBattle_000010C0(void*, s32);
void f_DllBattle_000010C8(void*, s32);
void f_DllBattle_00039DF4(Unk_Room*, s32);
bool f_DllBattle_0005D954(Unk_ViewSteps*, u32);
void f_DllBattle_00001A40(void*, f32);
}

static bool IsOn(const Unk_Shade* shade) {
    return shade != 0 && shade->on != 0;
}

static void SetSecond(Unk_Body* body, f32 value) {
    if (IsOn(body->two)) {
        body->second = value;
    } else {
        body->second = 0.0f;
    }
}

//! DllBattle:0x0005D578 f_DllBattle_0005D578
extern "C" void f_DllBattle_0005D578(Unk_Body* body, s32 which, f32 value) {
    if (body->IsShown()) {
        if (which == -1 || which == 0) {
            if (IsOn(body->one)) {
                body->first = value;
            } else {
                body->first = 0.0f;
            }
        }
        if (which == -1 || which == 1) {
            SetSecond(body, value);
        }
    }
}

static void Play(Unk_Screen* screen, u32 which) {
    f_DllBattle_00000500(screen->unk_774, which, 1);
    f_DllBattle_000004D0(screen->unk_774, which, 1);
    f_DllBattle_000004D8(screen->unk_774, which, 0.0f);
}

//! DllBattle:0x0005EBD0 f_DllBattle_0005EBD0 set=fpreg
extern "C" void f_DllBattle_0005EBD0(Unk_Screen* screen, u32 which) {
    for (s32 i = 0; i < 2; i++) {
        Unk_Sounds* sounds = screen->unk_774;
        if (f_DllBattle_00001888(sounds, i)) {
            f_DllBattle_000004E0(screen->unk_774, i);
        }
    }
    Play(screen, which);
}

//! DllBattle:0x000626B4 f_DllBattle_000626B4 set=fpreg
extern "C" void f_DllBattle_000626B4(Unk_ScenePlaces* places, Unk_V3* one, Unk_V3* two, u32 i) {
    if (one != 0) {
        *one = places->one[i];
    }
    if (two != 0) {
        *two = places->two[i];
    }
}

//! DllBattle:0x000643A4 f_DllBattle_000643A4
extern "C" u32 f_DllBattle_000643A4(Unk_Sign* sign, u32 a, u32 b) {
    sign->unk_CC = a;
    if (sign->view->v27() || sign->view->v54()) {
        f_DllBattle_000019D8(sign->unk_10, 0);
        f_DllBattle_00001628(sign->unk_10, 2, 0x18);
        return 1;
    }
    if (a) {
        f_DllBattle_000019D8(sign->unk_10, 0);
        f_DllBattle_00001628(sign->unk_10, 1, 0x18);
        return 0;
    }
    if (b) {
        f_DllBattle_000019D8(sign->unk_10, 0);
        f_DllBattle_00001628(sign->unk_10, 2, 0);
        return 0;
    }
    f_DllBattle_000019D8(sign->unk_10, 0);
    f_DllBattle_00001628(sign->unk_10, 3, 0x18);
    return 0;
}

static void Free(void* item) {
    f_DllBattle_000001B8(f_DllBattle_000014C8(item));
}

//! DllBattle:0x000648E8 f_DllBattle_000648E8 set=fpreg
extern "C" void f_DllBattle_000648E8(Unk_Parts* parts, const Unk_Owner* owner) {
    void* scene = owner->scene;
    if (parts->unk_8 != 0) {
        f_DllBattle_000016C0(scene, parts->unk_8);
        parts->unk_8 = 0;
    }
    if (parts->unk_4 != 0xFFFF) {
        f_DllBattle_000016C8(scene, parts->unk_4);
        parts->unk_4 = 0xFFFF;
    }
    for (u32 i = 0; i < 6; i++) {
        parts->parts[i] = 0;
    }
    if (parts->unk_C != 0) {
        Free(parts->unk_C);
        parts->unk_C = 0;
    }
    if (parts->unk_10 != 0) {
        Free(parts->unk_10);
        parts->unk_10 = 0;
    }
}

static void Set(Unk_Room* room, s8 shown) {
    room->unk_263 = shown;
    room->unk_265 = shown;
}

//! DllBattle:0x0007C5F0 f_DllBattle_0007C5F0
extern "C" void f_DllBattle_0007C5F0(Unk_Room* room, s32 shown, u32 always) {
    if (room->unk_263 != shown || always != 0) {
        Set(room, shown);
        s32 other = shown;
        if (room->unk_1AC == 1) {
            other = 0;
            room->extra->v32(shown);
        }
        f_DllBattle_000010C0(room->world, other);
        f_DllBattle_000010C8(room->world, room->unk_263);
        f_DllBattle_00039DF4(room, room->unk_263);
        room->seats[0]->v32(room->unk_263);
        room->seats[1]->v32(room->unk_263);
    }
}

//! DllBattle:0x000764EC f_DllBattle_000764EC
extern "C" bool f_DllBattle_000764EC(Unk_ViewSteps* view) {
    switch (view->state) {
        case 0:
            view->state++;
            break;
        case 1:
            if (f_DllBattle_0005D954(view, 1)) {
                if (view->unk_6C0 == 1) {
                    f_DllBattle_00001A40(view->unk_128, 0.0f);
                }
                return true;
            }
            break;
        case 0x100:
            return true;
    }
    return false;
}
