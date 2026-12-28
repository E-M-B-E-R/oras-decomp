// file: src/main/unsorted/_ZN3app7townmap14SecretBaseViewC1EP13Unk_ViewParamPvS4_S4___DllTownmap_0x00007BFC.cpp
#include "types.h"
// The view of a secret base on the town map. The class names are the game's; the fields and every other name are
// guesses.
struct Unk_ViewParam {
    u32 unk_0;
    void* m_heap;
};
struct Unk_Save { u8* m_data; };
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save* m_save;
};
class t_DllTownmap_000004C8 {  // app::ui::UIView, known by its constructor
public:
    t_DllTownmap_000004C8(Unk_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTownmap_000004C8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x54];
    void SetOwner(void* owner) { m_owner = owner; }
    void* m_owner;
    u8 pad_5C[0x18];
};
class t_DllTownmap_000005C8 {  // a list, known by its constructor
public:
    t_DllTownmap_000005C8(u32 heap);
    u8 pad_0[0x18];
};
class t_DllTownmap_000004E8 {  // gfl::str::MsgData, known by its constructor
public:
    t_DllTownmap_000004E8(u32 archive, u32 file, void* heap, u32 a, u32 b);
    u8 pad_0[0x28];
};
struct Unk_Base {
    u32 m_kind;
    u8 m_first;
    u8 m_second;
};
extern "C" {
Unk_Game* f_DllTownmap_00000218();
u32 f_DllTownmap_000003D8(Unk_Game* game);
u32 f_DllTownmap_00000378(void* resource, u32 index);
u32 f_DllTownmap_00000500(void* resource);
u32 f_DllTownmap_00000460(void* resource);
u32 f_DllTownmap_00000450(void* resource);
void f_DllTownmap_00000508(void* view, Unk_ViewParam* param, u32 a, u32 b, void* bases, u32 count, u32 c, u32 d);
void f_DllTownmap_00000510(void* view, u32 on);
void* f_DllTownmap_000005D0(void* view);
void* f_DllTownmap_000005D8(void* resource, u32 index);
void* f_DllTownmap_000001D8(u32 size, void* heap);
void f_DllTownmap_000005E0(void* list, u32 a, void* pane, u32 b);
void f_DllTownmap_000005E8(void* list, u32 a);
void f_DllTownmap_000005F0(void* list, u32 a);
void f_DllTownmap_00005274(void* navi, u32 a, u32 b);
u32 f_DllTownmap_000004E0(u32 id);
void f_DllTownmap_00000518(void* view, void* listener);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllTownmap_000001D8(size, heap);
}
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
}
namespace tool {
struct PaneList {
    class CallBack {
    public:
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
    };
};
}
namespace townmap {
class NaviUtil {
public:
    NaviUtil(void* work, ::Unk_ViewParam* param, void* owner) : m_work(work), m_84(0), m_param(param), m_navOwner(owner) {
        m_90 = f_DllTownmap_000003D8(f_DllTownmap_00000218());
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    void* m_work;
    u32 m_84;
    ::Unk_ViewParam* m_param;
    void* m_navOwner;
    u32 m_90;
    ::t_DllTownmap_000005C8* m_94;
    void* m_98;
    void* m_9C;
    u8 pad_A0[8];
};
//! DllTownmap:0x00007BFC _ZN3app7townmap14SecretBaseViewC1EP13Unk_ViewParamPvS4_S4_ set=fpreg
class SecretBaseView : public ::t_DllTownmap_000004C8, public ::app::ui::UIInputListener, public ::app::tool::PaneList::CallBack, public NaviUtil {
public:
    SecretBaseView(::Unk_ViewParam* param, void* owner, void* work, void* resource);
    virtual ~SecretBaseView();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    void SetBase(void* resource) {
        m_base.m_kind = f_DllTownmap_00000378(resource, 4);
        m_base.m_first = 1;
        m_base.m_second = 1;
    }
    void Open(u32 b, u32 a, u32 heap, u32 count) {
        f_DllTownmap_00000508(this, m_B0, heap, 15, &m_base, count, a, b);
    }
    u8* m_A8;
    u8* m_AC;
    ::Unk_ViewParam* m_B0;
    u8 m_B4;
    u8 pad_B5[0x4DF];
    u8 m_594;
    u8 pad_595[0xB];
    ::Unk_Base m_base;
    u8 pad_5A8[8];
    ::t_DllTownmap_000004E8* m_5B0;
};
SecretBaseView::SecretBaseView(::Unk_ViewParam* param, void* owner, void* work, void* resource)
    : t_DllTownmap_000004C8(param, 0, 0), NaviUtil(work, param, owner), m_B0(param), m_B4(0), m_594(0) {
    SetOwner(owner);
    ::Unk_Save* save = f_DllTownmap_00000218()->m_save;
    m_A8 = save->m_data + 0x20400;
    m_AC = save->m_data + 0x129A0;
    SetBase(resource);
    Open(f_DllTownmap_00000500(resource), f_DllTownmap_00000460(resource), f_DllTownmap_00000450(resource), 1);
    f_DllTownmap_00000510(this, 1);
    u32 heap = f_DllTownmap_00000450(f_DllTownmap_000005D0(this));
    void* view = f_DllTownmap_000005D0(this);
    void* pane = f_DllTownmap_000005D8(view, 1);
    m_94 = new (m_param->m_heap) ::t_DllTownmap_000005C8(heap);
    f_DllTownmap_000005E0(m_94, 6, pane, 0);
    f_DllTownmap_000005E8(m_94, 0);
    f_DllTownmap_000005F0(m_94, 1);
    f_DllTownmap_00005274(static_cast<NaviUtil*>(this), 0, 3);
    m_5B0 = new (m_B0->m_heap) ::t_DllTownmap_000004E8(f_DllTownmap_000004E0(8), 0x20, m_B0->m_heap, 1, 5);
    f_DllTownmap_00000518(this, static_cast< ::app::ui::UIInputListener*>(this));
}
}
}
