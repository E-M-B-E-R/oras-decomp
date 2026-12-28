// file: src/main/unsorted/f_DllGts_00014C70__DllGts_0x00014C70.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! DllGts:0x00014C70 f_DllGts_00014C70 set=fpreg
class Unk_Text {
public:
    virtual ~Unk_Text();
    u32 m_4[3];
};
extern "C" void* f_DllGts_00000294(u32 size, void* heap);
extern "C" void* f_DllGts_00000204(u32 size, void* heap, u32 clear);
inline void* operator new(u32 size, void* heap) throw() { return f_DllGts_00000294(size, heap); }
inline void* operator new(u32 size, void* heap, u32 clear) throw() { return f_DllGts_00000204(size, heap, clear); }
class t_DllGts_00000D24 : public Unk_Text {
public:
    t_DllGts_00000D24(void* source, void* heap);
};
class t_DllGts_0000020C : public Unk_Text {
public:
    t_DllGts_0000020C(u32 length, void* heap);
};
struct Unk_Heaps {
    u32 m_0;
    void* m_heap;
};
struct Unk_GtsView {
    u8 unk_0[0x7c];
    Unk_Heaps* m_heaps;
};
extern "C" const u8 data_DllGts_0001D000[];
extern "C" void f_DllGts_0000022C(Unk_GtsView* view, u32 side, u32 pane, Unk_Text* text);
extern "C" void f_DllGts_000001FC(u32, u32, u32);
extern "C" u32 f_DllGts_00000D2C(void* item, u32 kind, u32 value, u32 more);
extern "C" void f_DllGts_00000214(Unk_GtsView* view, u32 side, u32 pane, u32 text);
extern "C" void* f_DllGts_000001F4(Unk_GtsView* view);
extern "C" void f_DllGts_00000D34(void* layout, u32 side, u32 pane, u32 at, u32 value, u32 digits, u32 a, u32 b, u32 c);
extern "C" void* f_DllGts_00000D3C(void* layout);
extern "C" void f_DllGts_00000D44(void* set, u32 a, u32 value, u32 b);
extern "C" void f_DllGts_00000D4C(void* layout, Unk_Text* text, u32 at);

static u8 KindCode(s32 kind) {
    if (kind >= 3) {
        f_DllGts_000001FC(0, 0, 0);
        kind = 0;
    }
    return data_DllGts_0001D000[kind];
}
extern "C" void f_DllGts_00014C70(Unk_GtsView* view, void* source, void* item, u32 value, s32 kind, u32 rate, u32 number) {
    Unk_Text* name = new (view->m_heaps->m_heap) t_DllGts_00000D24(source, view->m_heaps->m_heap);
    f_DllGts_0000022C(view, 0, 0x2CE, name);
    delete name;
    switch (f_DllGts_00000D2C(item, KindCode(kind), value, 0)) {
    case 0:
        f_DllGts_00000214(view, 0, 0x2D3, 0x19);
        break;
    case 1:
        f_DllGts_00000214(view, 0, 0x2D3, 0x1A);
        break;
    default:
        f_DllGts_00000214(view, 0, 0x2D3, 0xE);
        break;
    }
    f_DllGts_00000D34(f_DllGts_000001F4(view), 0, 0x2D7, 0x50, rate, 3, 0, 0, 1);
    Unk_Text* text = new (view->m_heaps->m_heap, 1) t_DllGts_0000020C(0x11, view->m_heaps->m_heap);
    f_DllGts_00000D44(f_DllGts_00000D3C(f_DllGts_000001F4(view)), 0, number, 1);
    f_DllGts_00000D4C(f_DllGts_000001F4(view), text, 0x51);
    f_DllGts_0000022C(view, 0, 0x2D1, text);
    delete text;
}
