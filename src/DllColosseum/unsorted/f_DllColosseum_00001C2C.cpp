// file: src/main/unsorted/f_DllColosseum_00001C2C__DllColosseum_0x00001C2C.cpp
#include "types.h"
// Type and field names are guesses.
//! DllColosseum:0x00001C2C f_DllColosseum_00001C2C
struct Unk_ColosseumView {
    u8 pad_0[0x5c];
    u32 unk_5C;
    u8 pad_60[0x18];
    u32 unk_78;
    u8 pad_7C[0x24];
    u8 unk_A0;
    u8 pad_A1[7];
    u32 unk_A8;
};
struct Unk_ColosseumSystem {
    u8 pad_0[8];
    Unk_ColosseumView* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    u8* unk_28;
    u8 unk_2C;
    u8 pad_2D;
    u8 unk_2E;
};
extern "C" {
u32 f_DllColosseum_000001C8(u32, u32, u32);
u32 f_DllColosseum_00004430(void* game);
void f_DllColosseum_00002E00(Unk_ColosseumSystem* self);
u32 f_DllColosseum_00002744(Unk_ColosseumSystem* self);
void f_DllColosseum_00000DBC(Unk_ColosseumSystem* self, u32 key);
void f_DllColosseum_00001E54(Unk_ColosseumSystem* self, u32 key);
void f_DllColosseum_00003388(Unk_ColosseumSystem* self, u32 key);
void f_DllColosseum_00003544(Unk_ColosseumSystem* self, u32 key);
void f_DllColosseum_000032DC(void*, u32);
void f_DllColosseum_00003038(Unk_ColosseumView* view, u32);
void f_DllColosseum_00000268(Unk_ColosseumView* view, u32, u32, u32);
void f_DllColosseum_000030A0(Unk_ColosseumView* view, u32);
void f_DllColosseum_00003E8C(Unk_ColosseumView* view, u32);
void* f_DllColosseum_00000270(Unk_ColosseumView* view);
void f_DllColosseum_00000308(void*, u32, u32);
void f_DllColosseum_00002F68(Unk_ColosseumView* view, u32);
}
static bool IsReady(Unk_ColosseumView* view) {
    return f_DllColosseum_000001C8(view->unk_5C, 3, view->unk_A8) && f_DllColosseum_000001C8(view->unk_5C, 2, view->unk_A8);
}
static void Leave(Unk_ColosseumSystem* self) {
    self->unk_2E = 1;
    *self->unk_28 = 0;
    f_DllColosseum_000032DC(self->unk_C, 9);
    Unk_ColosseumView* view = self->unk_8;
    f_DllColosseum_00003038(view, 2);
    f_DllColosseum_00000268(view, 3, 0, 0x1e);
    f_DllColosseum_000030A0(view, 6);
    f_DllColosseum_00003E8C(view, view->unk_78);
}
extern "C" bool f_DllColosseum_00001C2C(Unk_ColosseumSystem* self, void* game) {
    if (self->unk_2C == 4 || self->unk_2C == 0xc || self->unk_2C == 0xe) {
        Unk_ColosseumView* view = self->unk_8;
        if (view != 0 && IsReady(view)) {
            u32 key = f_DllColosseum_00004430(game);
            if (key == 0xf) {
                f_DllColosseum_00002E00(self);
                return false;
            }
            Unk_ColosseumView* page = self->unk_8;
            switch (page->unk_A0) {
            case 0:
                if (!f_DllColosseum_00002744(self)) {
                    f_DllColosseum_00000DBC(self, key);
                }
                return false;
            case 1:
                if (!f_DllColosseum_00002744(self)) {
                    f_DllColosseum_00001E54(self, key);
                }
                return false;
            case 2:
                if (!f_DllColosseum_00002744(self)) {
                    f_DllColosseum_00003388(self, key);
                }
                return false;
            case 3:
                if (!f_DllColosseum_00002744(self)) {
                    f_DllColosseum_00003544(self, key);
                }
                return false;
            case 4:
                return false;
            case 5:
                switch (key) {
                case 0x10:
                    Leave(self);
                    break;
                case 0x11:
                    f_DllColosseum_00000308(f_DllColosseum_00000270(page), 3, 0);
                    f_DllColosseum_00000308(f_DllColosseum_00000270(page), 2, 1);
                    f_DllColosseum_00002F68(page, 0xff);
                    break;
                }
                return false;
            }
        }
    }
    return true;
}
