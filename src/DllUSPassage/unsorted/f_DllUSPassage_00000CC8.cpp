// file: src/main/unsorted/f_DllUSPassage_00000CC8__DllUSPassage_0x00000CC8.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllUSPassage:0x00000CC8 f_DllUSPassage_00000CC8 set=fpreg
struct Unk_Model {
    virtual ~Unk_Model();
};
struct t_DllUSPassage_000001EC {
    ~t_DllUSPassage_000001EC();
};
struct Unk_Sequence {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0xc];
    t_DllUSPassage_000001EC* unk_18;
    u32 unk_1C;
    Unk_Model* unk_20[5];
    Unk_Model* unk_34[5][3];
};
template <class T>
static inline void SafeDelete(T*& object) {
    if (object != 0) {
        delete object;
        object = 0;
    }
}
extern "C" void f_DllUSPassage_000001A4(void* field);
extern "C" void f_DllUSPassage_00000CC8(Unk_Sequence* self) {
    f_DllUSPassage_000001A4(self->unk_8);
    for (s32 i = 0; i < 5; i++) {
        for (s32 j = 0; j < 3; j++) {
            if (self->unk_34[i][j] != 0) {
                delete self->unk_34[i][j];
                self->unk_34[i][j] = 0;
            }
        }
    }
    for (s32 i = 0; i < 5; i++) {
        if (self->unk_20[i] != 0) {
            delete self->unk_20[i];
            self->unk_20[i] = 0;
        }
    }
    SafeDelete(self->unk_18);
}
