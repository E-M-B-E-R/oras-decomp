// file: src/main/unsorted/f_DllHologramMail_00001450__DllHologramMail_0x00001450.cpp
#include "types.h"
// Class names in namespaces are the game's; every other name is a guess.
//! DllHologramMail:0x00001450 f_DllHologramMail_00001450 set=fpreg
class Unk_Heap;
struct Unk_Manager;
struct Unk_System { u8 pad_0[0x18]; Unk_Manager* m_manager; };
extern "C" {
Unk_System* f_DllHologramMail_00000198();
Unk_Heap* f_DllHologramMail_000001A0(Unk_Manager* manager);
void* f_DllHologramMail_000001A8(u32 size, Unk_Heap* heap);
void f_DllHologramMail_000001C0(void* view, void* handle);
void f_DllHologramMail_000001C8(u32 kind);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllHologramMail_000001A8(size, heap); }
class t_DllHologramMail_000001B0 {
public:
    t_DllHologramMail_000001B0(Unk_Heap* heap);
    virtual ~t_DllHologramMail_000001B0();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllHologramMail_000001B0 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllHologramMail_000001B0(heap) {}
    virtual ~FatalErrorEvent();
};
}
}
extern "C" void f_DllHologramMail_000001B8(Unk_Manager* manager, t_DllHologramMail_000001B0* event);

struct Unk_Pair { void* a; void* b; };
struct Unk_Shown { u8 pad_0[0x90]; u32 m_shown; void Show(bool on) { m_shown = on ? 1 : 0; } };
class Unk_Part {
public:
    virtual void v0();
    virtual void Delete();
};
class Unk_Updated {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Delete();
    u8 unk_4[4];
    void* m_view;
    u8 pad_C[8];
    Unk_Shown* m_shown;
    u8 pad_18[8];
    Unk_Part* m_part;
    void End() {
        f_DllHologramMail_000001C0(m_view, unk_4);
        m_shown->Show(false);
        f_DllHologramMail_000001C8(0x10);
        if (m_part != 0) {
            m_part->Delete();
            m_part = 0;
        }
    }
};

namespace app {
namespace hologrammail {
namespace boss {
class Unk_BaseA {
public:
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
};
class Unk_BaseB {
public:
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6();
    virtual void b7(); virtual void b8();
};
class Unk_BaseC {
public:
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
};
class NetworkBossUpdater : public Unk_BaseA, public Unk_BaseB, public Unk_BaseC {
public:
    NetworkBossUpdater(Unk_Pair pair, void* link)
        : m_b(pair.b), m_a(pair.a), m_link(link), unk_29(0), unk_2A(0), unk_2B(0), unk_2C(0), unk_138(0), unk_139(0),
          unk_13C(0), unk_140(0), unk_144(0), unk_148(0) {}
    virtual void a0();
    u8 pad_C[4];
    void* m_b;
    u8 pad_14[0xC];
    void* m_a;
    void* m_link;
    u8 pad_28;
    u8 unk_29;
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C;
    u8 pad_2D[0x10B];
    u8 unk_138;
    u8 unk_139;
    u32 unk_13C;
    u32 unk_140;
    u8 unk_144;
    u32 unk_148;
};
}
}
}
typedef app::hologrammail::boss::NetworkBossUpdater Unk_Boss;
struct Unk_Kinds { u8 pad_0[0x14]; void* m_kind; };
struct Unk_NetworkProc {
    u8 pad_0[0x1C];
    Unk_Kinds* m_kinds;
    Unk_Pair m_pair;
    bool m_waiting;
    u8 m_done;
    u8 m_step;
    u8 pad_2B[5];
    u32 m_link;
    Unk_Heap* m_heap;
    u8 pad_38[0x18];
    Unk_Updated* m_updated;
    u8 pad_54[4];
    Unk_Boss* m_boss;
    u8 pad_5C[4];
    s8 m_row;
};
extern "C" {
u32 f_DllHologramMail_00009B2C(Unk_Updated* updated);
void f_DllHologramMail_000089EC(Unk_NetworkProc* me, bool on);
void f_DllHologramMail_00008268(Unk_Boss* boss, void* kind, u32 a, s32 row);
}
static void Drop(Unk_NetworkProc* me) {
    if (me->m_updated != 0) {
        me->m_updated->End();
        if (me->m_updated != 0) {
            me->m_updated->Delete();
            me->m_updated = 0;
        }
    }
}
static void ShowError() {
    Unk_Manager* manager = f_DllHologramMail_00000198()->m_manager;
    f_DllHologramMail_000001B8(manager, new (f_DllHologramMail_000001A0(manager)) app::errorevent::FatalErrorEvent(f_DllHologramMail_000001A0(manager)));
}
extern "C" void f_DllHologramMail_00001450(Unk_NetworkProc* me) {
    if (me->m_updated == 0) {
        return;
    }
    u32 result = f_DllHologramMail_00009B2C(me->m_updated);
    if (result == 0) {
        return;
    }
    Drop(me);
    if (result == 5) {
        ShowError();
        me->m_step = 6;
        return;
    }
    if (me->m_waiting) {
        if (result == 4) {
            me->m_row = 0;
        }
        f_DllHologramMail_000089EC(me, false);
        me->m_waiting = false;
        return;
    }
    if (result == 3) {
        f_DllHologramMail_000089EC(me, true);
    } else if (result == 2) {
        if (me->m_done != 0) {
            void* kind = me->m_kinds->m_kind;
            me->m_boss = new (me->m_heap) Unk_Boss(me->m_pair, &me->m_link);
            f_DllHologramMail_00008268(me->m_boss, kind, 0, me->m_row);
            me->m_step = 3;
        } else {
            f_DllHologramMail_000089EC(me, true);
        }
    } else if (result == 1) {
        f_DllHologramMail_000089EC(me, true);
    } else if (result == 4) {
        me->m_row = 0;
        f_DllHologramMail_000089EC(me, true);
    }
}
