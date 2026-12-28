// file: src/main/unsorted/f_DllSangoZukan_0002139C__DllSangoZukan_0x0002139C.cpp
#include "types.h"

// Parts of the Pokedex screens. All names are guesses.

struct Z_Pane {
    u8 pad_0[0xB7];
    u8 flags;

    void SetVisible(bool visible) { flags = (flags & 0xFE) | visible; }
    bool IsVisible() const { return flags & 1; }
};

struct Z_TextureInfo {
    u32 words[5];
};

struct Z_Textures;

struct Z_Layout {
    u8 pad_0[0x30];
    Z_Textures* textures;
};

extern "C" {
bool f_DllSangoZukan_0001F908(void* me, void* work);
bool f_DllSangoZukan_00011F98(void* me, void* work);
bool f_DllSangoZukan_000140FC(void* me, void* work);
bool f_DllSangoZukan_000208C4(void* me, void* work);
}


struct Z_InfoOwner {
    u8 pad_0[8];
    void* renderer;
    u8 pad_C[0x40];
    u32 mode;
    u8 pad_50[4];
    bool found;
    bool skipped;

    bool CanSearch() const { return mode == 1 && !skipped; }
    bool HasResult() const {
        if (mode != 1 || skipped) {
            return false;
        }
        return found;
    }
};

struct Z_InfoModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Draw(void* renderer, u32 a);
};

struct Z_InfoMotion {
    u8 pad_0[0x18];
    void* target;
    u8 pad_1C[0x10];
    f32 frame;
};

struct Z_Step {
    u32 kind;
    u32 step;

    void Start(u8 next) {
        kind = next;
        step = 0;
    }
};

struct Z_Info {
    void* vtable;
    u8 step;
    u8 pad_5[0x13];
    Z_InfoOwner* owner;
    u8 pad_1C[0x18];
    void* lower;
    u8 pad_38[4];
    void* upper;
    Z_Pane* lower_pane;
    u8 pad_44[4];
    Z_Pane* upper_pane;
    u8 pad_4C[0x5FC];
    void* unk_648;
    u8 pad_64C[0x10];
    u32 state;
    Z_Step unk_660;
    u8 pad_668[0xC];
    Z_Step unk_674;
    u32 unk_67C;
    u8 pad_680[0x18];
    Z_InfoModel* model;
    u8 pad_69C[0x10];
    Z_InfoMotion* motion;

    void SetState(u32 next) {
        state = next;
        unk_660.step = 0;
    }
};


struct Z_SearchOwner {
    u8 pad_0[0x40];
    void* list;
    u8 pad_44[0x14];
    u32 first;
    u32 second;
};

struct Z_Search {
    u8 pad_0[0x18];
    Z_SearchOwner* owner;
    u8 pad_1C[0x24];
    void* view;
    u8 pad_44[4];
    u32 page;
    u8 pad_4C[0x1B4];
    u32 state;
    u32 step;
    u32 count;
    u32 first;
    u32 second;

    void SetState(u32 next) {
        step = 0;
        state = next;
        count = 0;
    }
};


//! DllSangoZukan:0x0002139C f_DllSangoZukan_0002139C set=fpreg
static bool RunSteps(Z_Info* me) {
    while (true) {
        switch (me->state) {
        case 0:
            me->SetState(1);
            break;
        case 1:
            if (f_DllSangoZukan_0001F908(me, &me->unk_660.step)) {
                if (me->owner->mode == 1 && !me->owner->skipped && me->owner->found) {
                    me->state = 2;
                } else {
                    me->state = 5;
                }
                me->unk_660.step = 0;
                break;
            }
            return true;
        case 2:
            if (f_DllSangoZukan_00011F98(me, &me->unk_660.step)) {
                me->SetState(3);
                break;
            }
            return true;
        case 3:
            if (f_DllSangoZukan_000140FC(me, &me->unk_660.step)) {
                me->SetState(4);
                break;
            }
            return true;
        case 4:
            if (f_DllSangoZukan_000208C4(me, &me->unk_660.step)) {
                me->SetState(5);
                break;
            }
            return true;
        default:
            me->unk_660.Start(1);
            me->unk_674.Start(2);
            me->unk_67C = 0;
            me->step = (me->step + 1) % 12;
            return false;
        }
    }
}

extern "C" u32 f_DllSangoZukan_0002139C(Z_Info* me) {
    if (RunSteps(me)) {
        return 1;
    }
    return 0;
}
