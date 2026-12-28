// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00000828__DllFieldEventSecretBaseMyBasePc_0x00000828.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllFieldEventSecretBaseMyBasePc:0x00000828 f_DllFieldEventSecretBaseMyBasePc_00000828
struct Unk_EndFadeModel {
    u8 unk_0[0x7C];
    void* m_scene;
};
struct Unk_EndFadeParts {
    Unk_EndFadeModel* m_model;
    void* m_layout;
};
struct Unk_EndFadeView {
    u8 unk_0[0x60];
    Unk_EndFadeParts m_parts;
};
struct Unk_EndFadeOwner {
    u8 unk_0[0x64];
    u32 m_goods;
    u8 unk_68[0xC];
    Unk_EndFadeView* m_view;
};
struct Unk_EndFadeState {
    void* unk_0;
    Unk_EndFadeOwner* m_owner;
    u32 unk_8;
    u32 m_goods;
};
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000190(u32 a, u32 b, u32 c, u32 d);
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000198(void* scene, u32 mode);
extern "C" void f_DllFieldEventSecretBaseMyBasePc_000001A0(void* layout, u32 goods);
static inline void Close(Unk_EndFadeState* self, Unk_EndFadeOwner* owner, u32 mode) {
    self->m_goods = owner->m_goods;
    Unk_EndFadeParts* parts = &owner->m_view->m_parts;
    void* layout = parts->m_layout;
    f_DllFieldEventSecretBaseMyBasePc_00000198(parts->m_model->m_scene, mode);
    f_DllFieldEventSecretBaseMyBasePc_000001A0(layout, self->m_goods);
}
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000828(Unk_EndFadeState* self) {
    f_DllFieldEventSecretBaseMyBasePc_00000190(2, 0, 8, 0);
    Close(self, self->m_owner, 2);
}
