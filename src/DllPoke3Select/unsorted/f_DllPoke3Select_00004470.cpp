// file: src/main/unsorted/_ZN3app11poke3select8GraphicsD0Ev__DllPoke3Select_0x00004470.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPoke3Select:0x00004470 _ZN3app11poke3select8GraphicsD0Ev set=fpreg
struct Unk_Layout { virtual ~Unk_Layout(); };
struct t_DllPoke3Select_000005F4 { ~t_DllPoke3Select_000005F4(); u32 unk_0; };
struct t_DllPoke3Select_0000061C { ~t_DllPoke3Select_0000061C(); u32 unk_0; };
extern "C" {
void f_DllPoke3Select_000005EC(t_DllPoke3Select_000005F4* model);
void f_DllPoke3Select_000005FC(Unk_Layout* layout);
void f_DllPoke3Select_00000604(Unk_Layout* layout);
void f_DllPoke3Select_0000060C(Unk_Layout* layout);
void f_DllPoke3Select_00000614(Unk_Layout* layout);
void f_DllPoke3Select_00000624();
void f_DllPoke3Select_0000062C(void* heap);
}
template <class T> static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace app { namespace poke3select {
class Graphics {
public:
    virtual ~Graphics();
    void* m_heap;
    u32 unk_8;
    ::t_DllPoke3Select_0000061C* m_C;
    ::t_DllPoke3Select_000005F4* m_10;
    ::Unk_Layout* m_14;
};
Graphics::~Graphics() {
    f_DllPoke3Select_000005EC(m_10);
    SafeDelete(m_10);
    f_DllPoke3Select_000005FC(m_14);
    f_DllPoke3Select_00000604(m_14);
    f_DllPoke3Select_0000060C(m_14);
    f_DllPoke3Select_00000614(m_14);
    SafeDelete(m_14);
    SafeDelete(m_C);
    f_DllPoke3Select_00000624();
    f_DllPoke3Select_0000062C(m_heap);
}
} }
