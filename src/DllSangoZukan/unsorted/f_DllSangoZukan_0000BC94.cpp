// file: src/main/unsorted/f_DllSangoZukan_0000BC94__DllSangoZukan_0x0000BC94.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllSangoZukan:0x0000BC94 f_DllSangoZukan_0000BC94 set=fpreg
#include "Unk_Vector3.h"
struct Unk_PokeRow {
    s16 m_number;
    s16 m_form;
    Unk_Vector3 m_place;
    Unk_Vector3 m_turn;
};
extern "C" const Unk_PokeRow data_DllSangoZukan_00037EE4[36];
struct Unk_PokeId {
    u16 m_number;
    u8 m_form;
    u8 m_sex;
    u32 unk_8;
    u32 unk_4;
};
struct Unk_PokeRequest {
    Unk_PokeId m_id;
    u32 m_size;
};
struct Unk_PokeStage {
    u8 pad_0[0x7C];
    Unk_Vector3 m_place;
    Unk_Vector3 m_turn;
    void SetPlace(const Unk_Vector3& place) { m_place = place; }
    void SetTurn(const Unk_Vector3& turn) { m_turn = turn; }
};
struct Unk_ModelDisp {
    u8 pad_0[0x24];
    void* m_loader;
    Unk_PokeId m_id;
    u8 m_ready;
    s8 m_motion;
    u8 m_shown;
    u8 pad_37;
    Unk_PokeStage* m_stage;
    void* m_camera;
    f32 m_size;
    u8 m_wait;
    u8 pad_45[7];
    f32 m_scales[3];
};
extern "C" void* f_DllSangoZukan_000161D0(void* loader, const Unk_PokeRequest* request);
extern "C" void f_DllSangoZukan_00000798(Unk_PokeStage* stage, void* model);
extern "C" void f_DllSangoZukan_000162BC(void* loader, const Unk_PokeRequest* request, s32 motion);
extern "C" void f_DllSangoZukan_000161F8(Unk_ModelDisp* me);
extern "C" void f_DllSangoZukan_000007A0(Unk_PokeStage* stage, void* camera, s32 a2);

static s32 FindRow(u32 number, s32 form) {
    for (s32 i = 0; 36 > i; i++) {
        if (data_DllSangoZukan_00037EE4[i].m_number == number && data_DllSangoZukan_00037EE4[i].m_form == form) {
            return i;
        }
    }
    return -1;
}

extern "C" u32 f_DllSangoZukan_0000BC94(Unk_ModelDisp* me) {
    if (me->m_loader != 0 && me->m_id.m_number != 0 && 0 == me->m_ready) {
        Unk_PokeRequest request;
        request.m_id = me->m_id;
        request.m_size = 30000;
        void* model = f_DllSangoZukan_000161D0(me->m_loader, &request);
        if (0 != model) {
            me->m_ready = 1;
            me->m_wait = 1;
            f_DllSangoZukan_000162BC(me->m_loader, &request, me->m_motion);
            if (me->m_id.m_number == 384 && me->m_id.m_form == 1) {
                me->m_scales[0] = 0.85f;
                me->m_scales[1] = 0.5f;
                me->m_scales[2] = 1.15f;
            } else {
                me->m_scales[0] = 1.0f;
                me->m_scales[2] = 1.4f;
                me->m_scales[1] = 0.5f;
            }
            if (0 != me->m_stage && 0 != me->m_motion) {
                f_DllSangoZukan_00000798(me->m_stage, model);
                s32 row = FindRow(static_cast<s16>(me->m_id.m_number), me->m_id.m_form);
                if (0 <= row) {
                    Unk_PokeStage* stage = me->m_stage;
                    stage->SetPlace(data_DllSangoZukan_00037EE4[row].m_place);
                    me->m_stage->SetTurn(data_DllSangoZukan_00037EE4[row].m_turn);
                } else {
                    me->m_stage->SetPlace(Unk_Vector3(0.0f, 0.0f, 0.0f));
                    me->m_stage->SetTurn(Unk_Vector3(1.0f, 1.0f, 1.0f));
                }
                me->m_size = me->m_scales[0];
                f_DllSangoZukan_000161F8(me);
                f_DllSangoZukan_000007A0(me->m_stage, me->m_camera, 0);
                me->m_shown = 1;
            }
        }
    }
    return 1;
}
