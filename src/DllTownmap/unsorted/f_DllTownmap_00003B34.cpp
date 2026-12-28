// file: src/main/unsorted/_ZN3app7townmap11GraphicWorkD1Ev__DllTownmap_0x00003B34.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Vec3f {
    f32 x, y, z;
};
extern "C" {
void f_DllTownmap_00000538(void*);
void f_DllTownmap_00000540(void*);
void f_DllTownmap_00000548(void*);
}

//! DllTownmap:0x00003B34 _ZN3app7townmap11GraphicWorkD1Ev
class t_DllTownmap_00000550 {  // app::ui::UIView
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllTownmap_00000550();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    u8 pad_4[0x70];
};
class Unk_Deletable {
public:
    virtual ~Unk_Deletable();
};
class Unk_TouchListener {
public:
    virtual void Touch0();
    virtual void Touch1();
    virtual void Touch2();
};
class Unk_MapViewListener {
public:
    virtual void MapView0();
    virtual void MapView1();
    virtual void MapView2();
    virtual void MapView3();
};
class Unk_CursorListener {
public:
    virtual void Cursor0();
    virtual void Cursor1();
};
class Unk_MessageListener {
public:
    virtual void Message0();
};
class Unk_ZukanListener {
public:
    virtual void Zukan0();
};
class Unk_NutsListener {
public:
    virtual void Nuts0();
};
class Unk_SecretListener {
public:
    virtual void Secret0();
};
class Unk_PositionListener {
public:
    virtual void Position0();
};
namespace app {
namespace townmap {
class GraphicWork : public t_DllTownmap_00000550, public Unk_TouchListener, public Unk_MapViewListener, public Unk_CursorListener, public Unk_MessageListener, public Unk_ZukanListener, public Unk_NutsListener, public Unk_SecretListener, public Unk_PositionListener {
public:
    virtual ~GraphicWork();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();

    static void Remove(t_DllTownmap_00000550*& view) {
        if (view != 0) {
            f_DllTownmap_00000538(view);
            Delete(view);
        }
    }
    template <class T>
    static void Delete(T*& part) {
        if (part != 0) {
            delete part;
            part = 0;
        }
    }

    void* m_data;
    Unk_Deletable* m_98;
    Unk_Deletable* m_9C;
    t_DllTownmap_00000550* m_A0;
    t_DllTownmap_00000550* m_A4;
    u8 pad_A8[0x8];
    Unk_Deletable* m_B0;
    t_DllTownmap_00000550* m_B4;
    t_DllTownmap_00000550* m_B8;
    t_DllTownmap_00000550* m_BC;
    t_DllTownmap_00000550* m_C0;
    t_DllTownmap_00000550* m_C4;
    t_DllTownmap_00000550* m_C8;
};
GraphicWork::~GraphicWork() {
    if (m_98 != 0) {
        delete m_98;
        m_98 = 0;
    }
    f_DllTownmap_00000538(m_A4);
    Delete(m_A4);
    Remove(m_B4);
    Remove(m_B8);
    Remove(m_BC);
    Remove(m_C0);
    Remove(m_C4);
    f_DllTownmap_00000538(m_A0);
    Delete(m_A0);
    Remove(m_C8);
    Delete(m_B0);
    f_DllTownmap_00000540(this);
    f_DllTownmap_00000548(this);
}
}
}
