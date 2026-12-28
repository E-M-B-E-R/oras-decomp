// file: src/main/unsorted/f_DllUSGymFlight_000011E0__DllUSGymFlight_0x000011E0.cpp
// The same shape as DllUSGymElec:0x0000230C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllUSGymFlight:0x000011E0 f_DllUSGymFlight_000011E0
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
    u8 unk_C[0x10];
    Unk_Models parts;
};
extern "C" Unk_Scene* f_DllUSGymFlight_00000230(void* field);
extern "C" void f_DllUSGymFlight_00000238(void* scene, void* model, u32);
extern "C" void f_DllUSGymFlight_00000240(void* scene, void* model, u32);
extern "C" void f_DllUSGymFlight_00000248(void* model, const Unk_Vec* scale);
extern "C" void f_DllUSGymFlight_000011E0(Unk_Work* work, u32 index, const Unk_Vec* scale) {
    if (&work->parts == 0) {
        return;
    }
    void* scene = f_DllUSGymFlight_00000230(work->field)->scene;
    void* model = work->parts.models[index];
    if (model != 0) {
        f_DllUSGymFlight_00000238(scene, model, 0);
        f_DllUSGymFlight_00000240(scene, model, 0);
        f_DllUSGymFlight_00000248(model, scale);
    }
}
