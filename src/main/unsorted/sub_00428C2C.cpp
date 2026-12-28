// file: src/main/unsorted/sub_00428C2C__0x00428C2C.cpp
#include "types.h"
// One frame of the net game's owner. The classes, their fields and all names are guesses.
struct Unk_Result {
    bool IsFailure() const { return static_cast<s32>(value & 0x80000000) < 0; }
    u32 value;
};
struct Unk_Game {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void Update();
};
struct Unk_Net { u8 pad_0[8]; void* base; u8 pad_C[0x18]; Unk_Game* game; void* session; };
struct Unk_Errors { u8 pad_0[0x44]; s8 waiting; u8 pad_45[5]; u8 shown; };
struct Unk_Event { u32 kind; u32 reason; u32 unk_8[10]; };
struct Unk_Map { u8 pad_0[8]; u8 changed; };
struct Unk_State {
    u32 count;
    u8 pad_4;
    u8 connected;
    u8 pad_6;
    u8 online;
    u8 pad_8;
    u8 paused;
    u8 pad_A;
    u8 stopped;
    u8 failed;
};
struct Unk_Owner {
    u8 pad_0[0x100];
    Unk_State state;
    u8 pad_110[0x20];
    u8 mode;
};
extern "C" {
extern Unk_Errors* data_0062F7E4;
extern Unk_Net data_00617970;
extern void* data_0061E0B8;
extern const char data_005A6238[];
void* sub_00163F24();
u32 sub_0010F3C4(void*, s32, u32);
bool sub_002A6A20();
bool sub_002A7D70();
void sub_00421798(Unk_Errors*);
Unk_Result sub_002BBEC8(void* session, Unk_Event* event);
void sub_00421C24(Unk_Errors*);
void sub_0014EA9C(const char* file, u32 line, const char* check);
void sub_0042A854(void*);
Unk_Map* sub_003AB5A0(Unk_Owner*);
void sub_002A7AE0();
bool sub_0015F2BC();
u32 sub_0010F394();
bool sub_002AB204();
void sub_002AC6B4();
void sub_0011EEA4(Unk_Owner*);
}
//! 0x00428C2C sub_00428C2C set=fpreg
static void Receive() {
    if (data_00617970.session == 0) {
        return;
    }
    Unk_Event event;
    Unk_Result result = sub_002BBEC8(data_0061E0B8, &event);
    if (result.IsFailure()) {
        return;
    }
    switch (event.kind) {
    case 3:
        switch (event.reason) {
        case 3:
        case 4:
        case 5:
            sub_00421798(data_0062F7E4);
            break;
        }
        break;
    case 11:
        sub_00421C24(data_0062F7E4);
        break;
    }
}
// whether the net game's base object is there; the debug build complains when it is not
static bool HasBase() {
    if (data_00617970.base == 0) {
        sub_0014EA9C(data_005A6238, 0xEB, "NetGame::GetNetGameBase()");
        return false;
    }
    return true;
}
static bool Differs(const u8& mode, const u8& other) { return mode != other; }
extern "C" void sub_00428C2C(Unk_Owner* me) {
    void* thread = sub_00163F24();
    if (thread != 0) {
        sub_0010F3C4(thread, -1, 0);
    }
    const Unk_State& state = me->state;
    if (state.connected != 0 && Differs(me->mode, 7) && sub_002A6A20() && sub_002A7D70() && state.failed == 0) {
        sub_00421798(data_0062F7E4);
        me->state.failed = 1;
    }
    Receive();
    if (data_00617970.game != 0) {
        data_00617970.game->Update();
    }
    HasBase();
    if (state.paused == 0 && data_00617970.base != 0) {
        sub_0042A854(data_00617970.base);
    }
    if (state.online != 0) {
        Unk_Map* map = sub_003AB5A0(me);
        if (map != 0) {
            map->changed = 1;
        }
    }
    if (me->state.count != 0) {
        me->state.count--;
        if (me->state.count == 0 && sub_002A6A20()) {
            sub_002A7AE0();
        }
    }
    u32 closing = 0;
    if (me->mode == 2 || me->mode == 4 || me->mode == 3) {
        if (!sub_0015F2BC()) {
            closing = 1;
        }
    }
    s32 waiting = data_0062F7E4->shown != 0 ? 0 : data_0062F7E4->waiting;
    if ((waiting | closing) != 0 && sub_0010F394() && sub_002AB204() && state.stopped == 0) {
        sub_002AC6B4();
        me->state.stopped = 1;
    }
    sub_0011EEA4(me);
}
