// file: src/main/unsorted/f_DllFieldEventEntranceIn_00000CCC__DllFieldEventEntranceIn_0x00000CCC.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_Command {
    u16 id;
    u8 dir;
    u8 mode;
};
extern "C" {
void* f_DllFieldEventEntranceIn_000001B8(void*);
void* f_DllFieldEventEntranceIn_000001D0(void*);
void* f_DllFieldEventEntranceIn_00000210(void*, s32, s32);
u32 f_DllFieldEventEntranceIn_00000218(void*);
void f_DllFieldEventEntranceIn_00000220(void*);
u32 f_DllFieldEventEntranceIn_00000228(void*);
void f_DllFieldEventEntranceIn_00000230(void*, u32);
u8 f_DllFieldEventEntranceIn_00000238(void*);
void f_DllFieldEventEntranceIn_00000240(void*, const Unk_Command*, u32);
void f_DllFieldEventEntranceIn_00000248(void*);
u32 f_DllFieldEventEntranceIn_00000250(void*);
}

//! DllFieldEventEntranceIn:0x00000CCC f_DllFieldEventEntranceIn_00000CCC set=fpreg
struct Unk_DoorModel {
    u8 pad_0[0x1a4];
    u32 motion;
};
struct Unk_DoorScene {
    u8 pad_0[0xaa0];
    Unk_DoorModel* model;
};
struct Unk_DoorPlayer {
    u8 pad_0[0xc];
    void* walker;
};
struct Unk_DoorField {
    u8 pad_0[0x170];
    void* map;
};
class Unk_DoorTask {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Begin();
    u8 pad_4[0x18];
    Unk_DoorField* field;
    u8 pad_20[0x3];
    u8 kind;
    u8 pad_24[0x1d];
    u8 hasDoor;
    u8 pad_42[0x2];
    f32 x, y, z;
    u8 pad_50[0x4];
    u32 step;
    Unk_Command commands[2];
    u8 frames;
};
static inline Unk_DoorModel* Model(Unk_DoorTask* me) {
    return static_cast<Unk_DoorScene*>(f_DllFieldEventEntranceIn_000001D0(me->field))->model;
}
static inline s32 Grid(f32 value) {
    s32 whole = static_cast<s32>(value);
    return whole / 18;
}
extern "C" u32 f_DllFieldEventEntranceIn_00000CCC(Unk_DoorTask* me) {
    Unk_DoorPlayer* player = static_cast<Unk_DoorPlayer*>(f_DllFieldEventEntranceIn_000001B8(me->field));
    void* walker = player->walker;
    u8 hasDoor = me->hasDoor;
    void* door = 0;
    Unk_DoorField* field = me->field;
    void* map = field->map;
    if (hasDoor) {
        s32 x = Grid(me->x);
        s32 z = Grid(me->z);
        door = f_DllFieldEventEntranceIn_00000210(map, x, z);
    }
    switch (me->step) {
    case 0:
        if (me->kind == 1) {
            me->Begin();
            me->step++;
        } else {
            me->step = 2;
        }
        return 1;
    case 1:
        if (!f_DllFieldEventEntranceIn_00000218(&Model(me)->motion)) {
            return 0;
        }
        me->step++;
        return 1;
    case 2:
        if (door != 0) {
            f_DllFieldEventEntranceIn_00000220(door);
            me->step++;
            return 1;
        }
        me->step = 4;
        return 1;
    case 3:
        if (door == 0 || !f_DllFieldEventEntranceIn_00000228(door)) {
            break;
        }
        me->step++;
        return 1;
    case 4:
        f_DllFieldEventEntranceIn_00000230(Model(me), 0);
        me->commands[0].id = 0x13;
        me->commands[0].dir = f_DllFieldEventEntranceIn_00000238(player);
        me->commands[0].mode = 1;
        me->commands[1].id = 1;
        me->commands[1].dir = f_DllFieldEventEntranceIn_00000238(player);
        me->commands[1].mode = 1;
        f_DllFieldEventEntranceIn_00000240(walker, me->commands, 2);
        me->step++;
        return 1;
    case 5:
        f_DllFieldEventEntranceIn_00000248(walker);
        if (!f_DllFieldEventEntranceIn_00000250(player->walker)) {
            return 0;
        }
        f_DllFieldEventEntranceIn_00000230(Model(me), 1);
        me->frames = 0;
        me->step++;
        return 1;
    case 6:
        if (++me->frames == 4) {
            return 2;
        }
        break;
    }
    return 0;
}
