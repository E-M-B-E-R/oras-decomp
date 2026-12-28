// file: src/main/unsorted/f_DllHeading_00002A6C__DllHeading_0x00002A6C.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
struct Unk_HeadingModel {
    u8 pad_0[0x1D0];
    void* unk_1D0;
};
struct Unk_HeadingPokemon {
    Unk_HeadingModel* m_model;
    u8 pad_4[0x30];
};
struct Unk_HeadingModels {
    u8 pad_0[0xC];
    Unk_HeadingPokemon m_pokemon[3];
    u8 pad_A8[4];
    void* m_scene;
};
extern "C" {
void f_DllHeading_00000418(void* scene, void* a1, u32 a2, s32 a3);
void f_DllHeading_00000420(Unk_HeadingModel* model, void* scene);
}
//! DllHeading:0x00002A6C f_DllHeading_00002A6C set=fpreg
static void Remove(void* scene, Unk_HeadingModel* model) {
    if (model->unk_1D0 != 0) {
        f_DllHeading_00000418(scene, model->unk_1D0, 0, -1);
    }
    f_DllHeading_00000420(model, scene);
}
extern "C" u32 f_DllHeading_00002A6C(Unk_HeadingModels* self) {
    for (u32 i = 0; i < 3; i++) {
        Unk_HeadingModel* model = self->m_pokemon[i].m_model;
        if (model != 0) {
            Remove(self->m_scene, model);
        }
    }
    return 3;
}
