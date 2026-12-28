// file: src/main/unsorted/f_DllPoke3Select_00001A7C__DllPoke3Select_0x00001A7C.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllPoke3Select:0x00001A7C f_DllPoke3Select_00001A7C set=fpreg
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_Sight {
    Unk_Vec3 position;
    Unk_Vec3 target;
};
struct Unk_Curve {
    u8 pad_0[0x3C];
};
struct Unk_CameraMove {
    u32 unk_0;
    void* camera;
    Unk_Vec3 position;
    Unk_Vec3 target;
    u8 moving;
    u8 pad_21[7];
    Unk_Curve positionCurve;
    Unk_Curve targetCurve;
};
struct Unk_Model {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50();
    virtual void SetFrame(u32 slot, f32 frame);
    virtual void v52();
    virtual void SetSpeed(u32 slot, f32 speed);
};
struct Unk_View {
    u8 pad_0[0x80];
    void* sights;
    u8 pad_84[8];
    Unk_Model* models[3];
    u8 pad_98[0x10];
    Unk_CameraMove* camera;
    u8 pad_AC[8];
    u32 chosen;
    u8 pad_B8[4];
    u8 state;
};
struct Unk_Times {
    f32 unk_0, unk_4, unk_8, move;
};
extern "C" const Unk_Times data_DllPoke3Select_00007354;
extern "C" void f_DllPoke3Select_000001D4(u32, u32, u32);
extern "C" void f_DllPoke3Select_0000038C(u32 sound, u32, s32, u32);
extern "C" const Unk_Sight* f_DllPoke3Select_00002858(void* sights, u8 at);
extern "C" void f_DllPoke3Select_0000036C(void* camera, Unk_Vec3* out);
extern "C" void f_DllPoke3Select_00000374(void* camera, Unk_Vec3* out);
extern "C" void f_DllPoke3Select_00002814(Unk_Curve* curve, const Unk_Vec3* from, const Unk_Vec3* to, u32 time);
static inline void MoveTo(Unk_CameraMove* move, const Unk_Vec3* position, const Unk_Vec3* target, u32 time) {
    f_DllPoke3Select_0000036C(move->camera, &move->position);
    f_DllPoke3Select_00000374(move->camera, &move->target);
    f_DllPoke3Select_00002814(&move->positionCurve, &move->position, position, time);
    f_DllPoke3Select_00002814(&move->targetCurve, &move->target, target, time);
    move->moving = 1;
}
static inline void Choose(Unk_View* me, u32 at) {
    if (me->state != 2) {
        f_DllPoke3Select_000001D4(0, 0, 0);
    }
    f_DllPoke3Select_0000038C(0x60001, 0, -1, 0);
    me->models[at]->SetSpeed(0, 1.0f);
    me->models[at]->SetFrame(0, 0.0f);
    const Unk_Sight* sight = f_DllPoke3Select_00002858(me->sights, at + 4);
    MoveTo(me->camera, &sight->position, &sight->target, data_DllPoke3Select_00007354.move);
    me->state = 3;
    me->chosen = at;
}
extern "C" const u32 data_DllPoke3Select_00007394[3];
extern "C" void f_DllPoke3Select_000028F0(Unk_View* me, u32 at);
extern "C" u32 f_DllPoke3Select_00001A7C(Unk_View* me, u32 button) {
    for (s32 i = 0; i < 3; i++) {
        if (data_DllPoke3Select_00007394[i] == button) {
            if (me->chosen == u32(i)) {
                Choose(me, i);
            } else {
                f_DllPoke3Select_000028F0(me, i);
            }
            return 0;
        }
    }
    return 1;
}
