// file: src/main/unsorted/_ZN3app11shinka_demo6ViewerD1Ev__DllShinkaDemo_0x000017A0.cpp
#include "types.h"
// The viewer of the evolution demo. Viewer is the game's name; the members and every other name are guesses.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_DllShinkaDemo_000003A8 { public: ~t_DllShinkaDemo_000003A8(); u32 unk_0; };  // known by its destructor
class t_DllShinkaDemo_000004C0 { public: ~t_DllShinkaDemo_000004C0(); u32 unk_0; };  // the same
extern "C" {
void f_DllShinkaDemo_00000388(void*, u32);
void f_DllShinkaDemo_00000390();
void f_DllShinkaDemo_00000398(void*, u32);
void f_DllShinkaDemo_000003A0(void*);
void f_DllShinkaDemo_00000360(void*, u32, void*);
void f_DllShinkaDemo_000003B0(void*);
void f_DllShinkaDemo_000003B8(void*);
void f_DllShinkaDemo_000003C0(void*);
void f_DllShinkaDemo_000003C8(void*);
void f_DllShinkaDemo_000003D0(void*);
void f_DllShinkaDemo_000004B8(void*);
void f_DllShinkaDemo_000004C8(void*);
void f_DllShinkaDemo_000004D0(void*);
void f_DllShinkaDemo_000004D8(void*);
void f_DllShinkaDemo_000004E0(void*);
void f_DllShinkaDemo_000004E8(void*);
void f_DllShinkaDemo_000004F0(void*);
void f_DllShinkaDemo_000004F8();
}
namespace app { namespace shinka_demo {
class Viewer {
public:
    virtual void Vf0();
    virtual ~Viewer();
    u8 pad_4[4];
    void* m_heap;
    u8 pad_C[8];
    void* m_scene;
    Unk_Owned* m_graphics;
    Unk_Owned* m_renderer;
    Unk_Owned* m_message;
    Unk_Owned* m_sequence;
    u8 pad_28[0x10];
    t_DllShinkaDemo_000003A8* m_effect;
    u8 pad_3C[0xC];
    Unk_Owned* m_48;
    Unk_Owned* m_4C;
    Unk_Owned* m_50;
    u8 pad_54[0x18];
    Unk_Owned* m_6C;
    Unk_Owned* m_70;
    Unk_Owned* m_74;
    t_DllShinkaDemo_000004C0* m_78;
};
//! DllShinkaDemo:0x000017A0 _ZN3app11shinka_demo6ViewerD1Ev
Viewer::~Viewer() {
    f_DllShinkaDemo_00000388(m_sequence, 1);
    delete m_sequence;
    f_DllShinkaDemo_00000390();
    f_DllShinkaDemo_00000398(m_message, 1);
    delete m_message;
    f_DllShinkaDemo_000003A0(m_effect);
    if (m_effect != 0) {
        delete m_effect;
        m_effect = 0;
    }
    f_DllShinkaDemo_00000360(m_renderer, 1, m_scene);
    f_DllShinkaDemo_000003B0(m_renderer);
    f_DllShinkaDemo_000003B8(m_renderer);
    f_DllShinkaDemo_000003C0(m_renderer);
    f_DllShinkaDemo_000003C8(m_renderer);
    f_DllShinkaDemo_000003D0(m_renderer);
    delete m_renderer;
    delete m_48;
    delete m_4C;
    delete m_50;
    f_DllShinkaDemo_000004B8(m_graphics);
    delete m_70;
    delete m_74;
    delete m_78;
    f_DllShinkaDemo_000004C8(m_6C);
    delete m_6C;
    f_DllShinkaDemo_000004D0(m_graphics);
    f_DllShinkaDemo_000004D8(m_graphics);
    f_DllShinkaDemo_000004E0(m_graphics);
    f_DllShinkaDemo_000004E8(m_graphics);
    delete m_graphics;
    f_DllShinkaDemo_000004F0(m_heap);
    f_DllShinkaDemo_000004F8();
}
} }
