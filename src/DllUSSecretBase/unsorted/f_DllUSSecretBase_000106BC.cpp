// file: src/main/unsorted/f_DllUSSecretBase_000106BC__DllUSSecretBase_0x000106BC.cpp
//! DllUSSecretBase:0x000106BC f_DllUSSecretBase_000106BC
#include "DllUSSecretBase/GoodsModel.h"
// a place of goods, with its own copy constructor
struct t_DllUSSecretBase_00007B34 {
    u16 x, y, w, h;
    t_DllUSSecretBase_00007B34(const t_DllUSSecretBase_00007B34& other);
};
struct Unk_NayutaModel {
    u8 pad_0[0x3A];
    t_DllUSSecretBase_00007B34 m_rect;
    t_DllUSSecretBase_00007B34 GetRect() const { return m_rect; }
};
extern "C" u32 f_DllUSSecretBase_00006FE4(Unk_NayutaModel* self, u32 x, u32 y);
extern "C" u32 f_DllUSSecretBase_000106BC(Unk_NayutaModel* self, u32 x, u32 y) {
    t_DllUSSecretBase_00007B34 rect = self->GetRect();
    if (rect.x + 1 == x) return f_DllUSSecretBase_00006FE4(self, x, y);
    return 0;
}
