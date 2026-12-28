// file: src/main/unsorted/f_DllPorocCase_0000C764__DllPorocCase_0x0000C764.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

// what the light balls do now: a step, the ball's number, and two times
struct Unk_GymState {
    u32 m_step : 8;
    u32 m_ball : 8;
    u32 unk_2 : 16;
    f32 unk_4;
    f32 unk_8;
};

class Unk_GymModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void SetFrame(u32 at, f32 frame);
    virtual f32 GetFrame(u32 at);
    virtual void SetSpeed(u32 at, f32 speed);
};

struct Unk_GymSaveHolder { u8* m_save; };
struct Unk_GymData { u8 pad_0[0x1C]; Unk_GymSaveHolder* unk_1C; };
struct Unk_GymField { u8 pad_0[0x60]; Unk_GymData* unk_60; };

struct Unk_GymSequence {
    u32 unk_0;
    u32 unk_4;
    Unk_GymField* m_field;
    u32 unk_C;
    Unk_GymState* m_state;
    u8 pad_14[0x100];
    Unk_GymModel* m_balls[4];
    Unk_GymModel* m_lights[4];
    u8 m_count;
};

struct Unk_GymEvent {
    u8 pad_0[0x18];
    Unk_GymSequence* m_sequence;
    u8 m_ball;
    u32 m_step;
};

//! DllPorocCase:0x0000C764 f_DllPorocCase_0000C764
extern "C" {
bool f_DllPorocCase_000004D4(void*);
void* f_DllPorocCase_0000021C(void*);
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_000004E4(void*, void*, u32);
void f_DllPorocCase_000006EC(void*, void*, u32);
void f_DllPorocCase_00000BFC(void*, f32*, f32*);
void f_DllPorocCase_000006DC(void*, f32);
void* f_DllPorocCase_000006CC(void*, u32);
void f_DllPorocCase_000006D4(void*, void*, u32, void*, u32);
}
struct Unk_BlenderModel {
    u8 pad_0[0x10];
    void* m_node;
    u8 pad_14[0xD];
    bool m_isShown;
};
struct Unk_BlenderMeter { u8 pad_0[0xDC]; s16 m_value; };
struct Unk_BlenderLower {
    u8 pad_0[0xA8];
    Unk_BlenderModel* m_model;
    void* unk_AC;
    Unk_BlenderMeter* m_meter;
    void* unk_B4;
    u8 pad_B8[0x30];
    void* unk_E8;
    void* unk_EC;
    u8 pad_F0[0x2C];
    s8 m_mode;
    u8 m_step;
};
static inline void Draw(Unk_BlenderModel* model, void* target) {
    if (model->m_isShown && model->m_node != 0) {
        f_DllPorocCase_000006D4(model->m_node, target, 1, f_DllPorocCase_000006CC(target, 1), 0);
    }
}
extern "C" void f_DllPorocCase_0000C764(Unk_BlenderLower* me) {
    if (!f_DllPorocCase_000004D4(me)) {
        return;
    }
    void* target = f_DllPorocCase_0000021C(me);
    f_DllPorocCase_000004E4(f_DllPorocCase_000004DC(me), target, 0);
    switch (me->m_mode) {
    case 0:
        Draw(me->m_model, f_DllPorocCase_0000021C(me));
        if (me->m_step != 4) {
            f32 value = me->m_meter->m_value;
            f_DllPorocCase_000006DC(me->unk_B4, value);
        }
        break;
    case 1:
        break;
    case 2: {
        f_DllPorocCase_000006EC(me->unk_AC, f_DllPorocCase_0000021C(me), 1);
        f32 x;
        f32 y;
        f_DllPorocCase_00000BFC(me->unk_E8, &x, &y);
        if (me->unk_EC != 0) {
            f_DllPorocCase_000006DC(me->unk_EC, y);
        }
        break;
    }
    }
}
