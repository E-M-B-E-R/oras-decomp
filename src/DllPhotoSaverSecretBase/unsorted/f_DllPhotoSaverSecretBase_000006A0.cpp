// file: src/main/unsorted/f_DllPhotoSaverSecretBase_000006A0__DllPhotoSaverSecretBase_0x000006A0.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Entry {
    u16 unk_0;
    u16 unk_2;
    u32 unk_4;
};
struct Unk_Save {
    u8 pad_0[0x1fde0];
    u32 unk_1FDE0;
};
struct Unk_SaveOwner {
    Unk_Save* unk_0;
};
struct Unk_Game {
    u8 pad_0[0x1c];
    Unk_SaveOwner* unk_1C;
};

//! DllPhotoSaverSecretBase:0x000006A0 f_DllPhotoSaverSecretBase_000006A0
class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
struct Unk_SaverProc {
    u8 pad_0[4];
    u32 unk_4;
    u8 pad_8[0x20];
    u32 unk_28[8];
    Unk_Screen* unk_48;
    Unk_Screen* unk_4C;
    u8 pad_50[8];
    Unk_Screen* unk_58;
    Unk_Screen* unk_5C;
};
extern "C" {
void f_DllPhotoSaverSecretBase_000001B8(u32, u32, u32, u32);
bool f_DllPhotoSaverSecretBase_000001C0();
void f_DllPhotoSaverSecretBase_000001C8(void*);
}
static inline void Close(Unk_Screen*& screen) {
    if (screen != 0) {
        screen->vf18();
        screen = 0;
    }
}
static inline void Drop(Unk_Screen*& screen) {
    if (screen != 0) {
        screen->vf04();
        screen = 0;
    }
}
extern "C" bool f_DllPhotoSaverSecretBase_000006A0(Unk_SaverProc* self) {
    switch (self->unk_4) {
    case 0:
        f_DllPhotoSaverSecretBase_000001B8(2, 0, 2, 0);
        ++self->unk_4;
        break;
    case 1:
        if (f_DllPhotoSaverSecretBase_000001C0()) {
            ++self->unk_4;
        }
        break;
    case 2:
        Close(self->unk_5C);
        Close(self->unk_58);
        Drop(self->unk_4C);
        Drop(self->unk_48);
        f_DllPhotoSaverSecretBase_000001C8(self->unk_28);
        self->unk_4 = 0;
        return true;
    }
    return false;
}
