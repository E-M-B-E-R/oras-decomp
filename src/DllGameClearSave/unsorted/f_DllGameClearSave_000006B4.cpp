// file: src/main/unsorted/f_DllGameClearSave_000006B4__DllGameClearSave_0x000006B4.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Vec3f {
    f32 x, y, z;
};
extern "C" {
void* f_DllGameClearSave_000001A0(void*);
void f_DllGameClearSave_000001F8(void*);
void f_DllGameClearSave_00000200(void*);
void* f_DllGameClearSave_00000208(u32, void*);
void f_DllGameClearSave_00000218(void*, void*, u32);
void f_DllGameClearSave_000009C0(void*, void*);
void f_DllGameClearSave_00000220(u32, u32, u32, const u32*, void*, u32);
void f_DllGameClearSave_00000228(u32, u32, u32, const u16*);
void f_DllGameClearSave_00000AC4(void*, void*);
bool f_DllGameClearSave_00000230(u32);
extern const u32 data_DllGameClearSave_00001000[];
}

//! DllGameClearSave:0x000006B4 f_DllGameClearSave_000006B4 set=fpreg
class t_DllGameClearSave_00000210 {  // app::ui::UIView
public:
    t_DllGameClearSave_00000210(void* heaps, u32 a1, u32 a2);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllGameClearSave_00000210();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    u8 pad_4[0x14];
    u32 m_18;
    u8 pad_1C[0x40];
    u32 m_layout;
    u8 pad_60[0x14];
};
namespace app {
namespace game_clear_save {
class View : public t_DllGameClearSave_00000210 {
public:
    View(void* heaps) : t_DllGameClearSave_00000210(heaps, 0, 0), m_window(0), m_79(1) {
        f_DllGameClearSave_00000218(this, heaps, 1);
        f_DllGameClearSave_000009C0(this, heaps);
        f_DllGameClearSave_00000220(m_layout, m_18, 0, data_DllGameClearSave_00001000, heaps, 1);
        u16 index = 0;
        for (u32 i = 0; i < 2; i++) {
            f_DllGameClearSave_00000228(m_layout, 0, data_DllGameClearSave_00001000[i], &index);
        }
        f_DllGameClearSave_00000AC4(this, heaps);
    }
    virtual ~View();
    u32 m_window;
    u8 m_78;
    u8 m_79;
};
}
}
struct Unk_SaveHeaps {
    void* unk_0;
    void* heap;
};
struct Unk_SaveProc {
    u8 pad_0[0x4];
    u32 step;
    u8 pad_8[0x18];
    Unk_SaveHeaps heaps;
    u8 pad_28[0x10];
    app::game_clear_save::View* view;
};
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllGameClearSave_00000208(size, heap); }
static inline void Open(Unk_SaveProc* me) {
    app::game_clear_save::View* view = new (me->heaps.heap) app::game_clear_save::View(&me->heaps);
    me->view = view;
}
static inline bool IsDone(const app::game_clear_save::View* view) { return !f_DllGameClearSave_00000230(view->m_window); }
extern "C" u32 f_DllGameClearSave_000006B4(Unk_SaveProc* me) {
    switch (me->step) {
    case 0:
        f_DllGameClearSave_000001F8(f_DllGameClearSave_000001A0(me));
        f_DllGameClearSave_00000200(f_DllGameClearSave_000001A0(me));
        Open(me);
        me->step++;
    case 1:
        bool done = IsDone(me->view);
        if (done) {
            me->step++;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
