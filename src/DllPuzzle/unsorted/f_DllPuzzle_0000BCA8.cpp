// file: src/main/unsorted/f_DllPuzzle_0000BCA8__DllPuzzle_0x0000BCA8.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllPuzzle:0x0000BCA8 f_DllPuzzle_0000BCA8 set=fpreg
struct Unk_PuzzleModel {
    u8 pad_0[0x1D0];
    void* unk_1D0;
};
struct Unk_PuzzleSlot {
    Unk_PuzzleModel* m_model;
    u32 unk_4[3];
};
struct Unk_PuzzleStage {
    u8 pad_0[0x30];
    void* m_scene;
};
struct Unk_PuzzleModels {
    u32 unk_0;
    Unk_PuzzleStage* m_stage;
    Unk_PuzzleSlot m_pokemon[3];
};
extern "C" void f_DllPuzzle_00000190(void* scene, void* a1, u32 a2, s32 a3);
extern "C" void f_DllPuzzle_00000198(Unk_PuzzleModel* model, void* scene);
static void Remove(void* scene, Unk_PuzzleModel* model) {
    if (model->unk_1D0 != 0) {
        f_DllPuzzle_00000190(scene, model->unk_1D0, 0, -1);
    }
    f_DllPuzzle_00000198(model, scene);
}
extern "C" u32 f_DllPuzzle_0000BCA8(Unk_PuzzleModels* self) {
    for (u32 i = 0; i < 3; i++) {
        Unk_PuzzleModel* model = self->m_pokemon[i].m_model;
        if (model != 0) {
            Remove(self->m_stage->m_scene, model);
        }
    }
    return 2;
}
