// file: src/main/unsorted/f_DllUSSecretBase_000061FC__DllUSSecretBase_0x000061FC.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names in this file are guesses; the offsets are the game's.

//! DllUSSecretBase:0x000061FC f_DllUSSecretBase_000061FC set=fpreg
struct Unk_PanelMesh {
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
    virtual void v38();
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
    virtual void v51(u32);
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58(u32);
};
struct Unk_SpinPanel {
    void* vtable;
    u16 kind;
    u8 pad_6[0x12];
    u8 direction;
    u8 pad_19[0x2B];
    Unk_PanelMesh* mesh;
    u8 pad_48[0xC];
    u8 turns;
};
struct Unk_SpinResult {
    u8 pad_0[8];
    u16 turns;
    u16 way;
};
struct Unk_SpinEvent {
    void* actor;
    Unk_SpinResult* result;
};
extern "C" {
extern const u8 data_DllUSSecretBase_0001100E[];
void* f_DllUSSecretBase_000002A8(void*);
void f_DllUSSecretBase_000001B0(u32, u32, u32);
void f_DllUSSecretBase_00008290(Unk_SpinPanel*, u32, u32, u32, bool);
}
static inline bool IsTurned(Unk_SpinPanel* me) {
    switch (me->kind) {
    case 0xA6:
        return me->turns != 0;
    case 0xA7:
        if (me->turns < 3) {
            return false;
        }
        return true;
    case 0xA8:
        if (me->turns < 5) {
            return false;
        }
        return true;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return true;
    }
}
static inline void RefreshMesh(Unk_PanelMesh* mesh, u32 at) {
    mesh->v58(at);
    mesh->v51(at);
}
static inline u32 SideOf(u32 direction) {
    if (direction >= 8) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
    return data_DllUSSecretBase_0001100E[direction];
}
static inline u32 TurnOf(u32 side) {
    switch (side) {
    case 0:
        return 1;
    case 1:
        return 0;
    case 2:
        return 3;
    case 3:
        return 2;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
}
extern "C" void f_DllUSSecretBase_000061FC(Unk_SpinPanel* me, void*, Unk_SpinEvent* event) {
    f_DllUSSecretBase_000002A8(event->actor);
    me->turns++;
    event->result->turns = me->turns;
    if (IsTurned(me)) {
        f_DllUSSecretBase_00008290(me, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            RefreshMesh(me->mesh, i);
        }
    }
    event->result->way = TurnOf(SideOf(me->direction));
}
