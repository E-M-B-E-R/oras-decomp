// file: src/main/unsorted/f_DllUSSecretBase_000100D4__DllUSSecretBase_0x000100D4.cpp
#include "types.h"
#include "DllUSSecretBase/GoodsModel.h"
// All names are guesses.
void f_DllUSSecretBase_00007B34(Unk_GoodsRect* out, const u16* from);
u32 f_DllUSSecretBase_000008B8(u16 id);
//! DllUSSecretBase:0x000100D4 f_DllUSSecretBase_000100D4
static void GetRect(Unk_GoodsModel* self, Unk_GoodsRect* out) {
    f_DllUSSecretBase_00007B34(out, self->m_rect);
}
static u32 FindAt(u16 id, u32 right, u32 x) {
    if (right != x) {
        return 0;
    }
    return f_DllUSSecretBase_000008B8(id);
}
u32 f_DllUSSecretBase_000100D4(Unk_GoodsModel* self, u32 x) {
    Unk_GoodsRect rect;
    GetRect(self, &rect);
    return FindAt(self->m_id, rect.x + rect.w - 1, x);
}
