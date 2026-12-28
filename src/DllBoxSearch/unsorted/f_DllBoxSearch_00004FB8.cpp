// file: src/main/unsorted/f_DllBoxSearch_00004FB8__DllBoxSearch_0x00004FB8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllBoxSearch:0x00004FB8 f_DllBoxSearch_00004FB8
struct Unk_BoxSearchList {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
};
struct Unk_BoxSearchGraphic {
    void* m_heap;
    void* m_layout;
    u8 m_closed;
    void* m_message;
    u8 unk_10[8];
    Unk_BoxSearchList* m_list;
};
struct Unk_BoxSearchView {
    Unk_BoxSearchGraphic* m_graphic;
    u8 unk_4[0x14];
    void* m_model;
    bool m_drawModel;
    f32* m_frame;
};
struct Unk_BoxSearchWork {
    u8 unk_0[0x28];
    Unk_BoxSearchView* m_view;
};
struct Unk_BoxSearchProc {
    u8 unk_0[0x24];
    Unk_BoxSearchWork* m_work;
};
extern "C" void f_DllBoxSearch_00000568(void* layout, void* heap, u32 screen);
extern "C" void f_DllBoxSearch_00000570(void* message, void* heap, u32 screen);
extern "C" void f_DllBoxSearch_00000578(void* model, f32 frame);
extern "C" void f_DllBoxSearch_00004FB8(Unk_BoxSearchProc* self) {
    Unk_BoxSearchWork* work = self->m_work;
    if (work->m_view != 0) {
        Unk_BoxSearchGraphic* shown = work->m_view->m_graphic;
        if (shown->m_closed != 1) {
            f_DllBoxSearch_00000568(shown->m_layout, shown->m_heap, 0);
            f_DllBoxSearch_00000568(shown->m_layout, shown->m_heap, 1);
            shown->m_list->v9();
            f_DllBoxSearch_00000568(shown->m_layout, shown->m_heap, 2);
            f_DllBoxSearch_00000570(shown->m_message, shown->m_heap, 1);
        }
        Unk_BoxSearchView* view = work->m_view;
        if (view->m_drawModel) {
            f_DllBoxSearch_00000578(view->m_model, *view->m_frame);
        }
    }
}
