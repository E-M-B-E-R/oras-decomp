// file: src/main/unsorted/f_DllTownmap_00002BFC__DllTownmap_0x00002BFC.cpp
#include "types.h"

// The names of the structs and their fields are guesses.
struct Vec3f {
    f32 x, y, z;
};

struct Unk_Command {
    u16 id;
    u8 dir;
    u8 mode;
};

extern "C" {
void f_DllTownmap_0000661C(void*);
void f_DllTownmap_00006A9C(void*);
void f_DllTownmap_00006B20(void*);
u32 f_DllTownmap_000064CC(void*, u32);
void f_DllTownmap_0000622C(void*);
u32 f_DllTownmap_000078E0(void*);
u32 f_DllTownmap_00000260(void*, u32, u32*);
bool f_DllTownmap_00000488(void*, u32, u32*);
void f_DllTownmap_000001F8(void*, u32);
void f_DllTownmap_000060E4(void*, u32);
void f_DllTownmap_00005FC4(void*, u32, u32);
void f_DllTownmap_00000210(u32, u32, u32);
bool f_DllTownmap_000001C0(void*, u32, u32*);
}


//! DllTownmap:0x00002BFC f_DllTownmap_00002BFC set=fpreg
class Unk_MapState {
public:
    virtual void v0();
    virtual void Open();
    virtual void Close();
};
struct Unk_MapList {
    u8 pad_0[0xac];
    s8 shown;
    u8 pad_AD[0x3f];
    u32 selected;
};
struct Unk_MapZukan {
    u8 pad_0[0xb4];
    s8 shown;
};
struct Unk_MapCursor {
    u8 pad_0[0x7c];
    s8 active;
};
struct Unk_MapWork {
    u8 pad_0[0x94];
    void* data;
    u8 pad_98[0x4];
    Unk_MapState* state;
    void* buttons;
    Unk_MapList* map;
    u8 pad_A8[0xc];
    Unk_MapList* secret;
    Unk_MapList* nuts;
    Unk_MapZukan* zukan;
    Unk_MapCursor* message;
    Unk_MapCursor* cursor;
    u8 pad_C8[0x4];
    u8 mode;
    u8 pad_CD[0xf];
    u32 step;
};
static bool FindSpot(u32* place, u32* spot, Unk_MapWork* me) {
    switch (me->mode) {
    case 0:
        f_DllTownmap_00000210(0, 0, 0);
        return false;
    case 1:
        *spot = me->map->selected;
        if (*spot == 0xFFFFFFFF) {
            return false;
        }
        return f_DllTownmap_000001C0(me->data, *spot, place);
    default:
        if (!f_DllTownmap_00000260(me->data, f_DllTownmap_000078E0(me), spot)) {
            return false;
        }
        return f_DllTownmap_00000488(me->data, *spot, place);
    }
}
static s8 Shown(Unk_MapWork* me) {
    switch (me->mode) {
    case 2:
        return me->message->active;
    case 3:
        return me->secret->shown;
    case 4:
        return me->zukan->shown;
    case 5:
        return me->nuts->shown;
    }
    return 0;
}
extern "C" u32 f_DllTownmap_00002BFC(Unk_MapWork* me, u32 button) {
    switch (button) {
    case 0xE:
    case 0xF:
        f_DllTownmap_00006A9C(me->map);
        return 0;
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
        f_DllTownmap_0000661C(me);
        return 0;
    case 0:
        if (me->state != 0) {
            me->state->Open();
        }
        return 0;
    case 1:
        if (me->mode == 0) {
            if (me->state != 0) {
                me->state->Close();
            }
        } else if (Shown(me) != 0) {
            f_DllTownmap_00006B20(me);
        } else {
            f_DllTownmap_0000661C(me);
        }
        return 0;
    case 0x24:
        switch (me->step) {
        case 1:
            if (f_DllTownmap_000064CC(me, me->map->selected)) {
                f_DllTownmap_0000622C(me);
            }
            return 0;
        case 0: {
            u32 spot;
            u32 place;
            if (FindSpot(&place, &spot, me)) {
                f_DllTownmap_000001F8(me->buttons, 0);
                f_DllTownmap_000060E4(me, 0);
                f_DllTownmap_00005FC4(me, spot, place);
                me->cursor->active = 1;
            } else {
                f_DllTownmap_00000210(0, 0, 0);
            }
            return 0;
        }
        }
        return 0;
    default:
        return 1;
    }
    return 0;
}
