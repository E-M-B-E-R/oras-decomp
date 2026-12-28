// file: src/main/unsorted/f_DllUSGymElec_0000230C__DllUSGymElec_0x0000230C.cpp
// Type and field names below are guesses.
#include "types.h"

//! DllUSGymElec:0x0000230C f_DllUSGymElec_0000230C
struct Unk_Vec {
    f32 x, y, z;
};
struct Unk_Scene {
    u8 unk_0[0x34];
    void* scene;
};
struct Unk_Models {
    void* models[4];
};
struct Unk_Work {
    u8 unk_0[8];
    void* field;
    u8 unk_C[0xC];
    Unk_Models parts;
};
extern "C" Unk_Scene* f_DllUSGymElec_00000224(void* field);
extern "C" void f_DllUSGymElec_0000022C(void* scene, void* model, u32);
extern "C" void f_DllUSGymElec_00000234(void* scene, void* model, u32);
extern "C" void f_DllUSGymElec_0000023C(void* model, const Unk_Vec* scale);
extern "C" void f_DllUSGymElec_0000230C(Unk_Work* work, u32 index, const Unk_Vec* scale) {
    if (&work->parts == 0) {
        return;
    }
    void* scene = f_DllUSGymElec_00000224(work->field)->scene;
    void* model = work->parts.models[index];
    if (model != 0) {
        f_DllUSGymElec_0000022C(scene, model, 0);
        f_DllUSGymElec_00000234(scene, model, 0);
        f_DllUSGymElec_0000023C(model, scale);
    }
}
