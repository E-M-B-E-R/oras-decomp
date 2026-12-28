// file: src/main/unsorted/f_DllWazaOboe_00002F44__DllWazaOboe_0x00002F44.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllWazaOboe:0x00002F44 f_DllWazaOboe_00002F44
class t_DllWazaOboe_00000698 { public: ~t_DllWazaOboe_00000698(); u32 unk_0; };
extern "C" void f_DllWazaOboe_00000438(void* memory);
inline void operator delete(void* memory) { f_DllWazaOboe_00000438(memory); }
struct Unk_Screen {
    u32 unk_0;
    Unk_Owned* m_4;
    Unk_Owned* m_8;
    Unk_Owned* m_C;
    t_DllWazaOboe_00000698* m_10;
    u32 unk_14;
    u32 unk_18;
    Unk_Owned* m_1C;
};
extern "C" Unk_Screen data_DllWazaOboe_00009FC4;
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void f_DllWazaOboe_00002F44() {
    Unk_Screen* screen = &data_DllWazaOboe_00009FC4;
    Drop(screen->m_1C);
    Drop(screen->m_C);
    Drop(screen->m_8);
    Drop(screen->m_4);
    Drop(screen->m_10);
}
