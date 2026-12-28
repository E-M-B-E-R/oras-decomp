// file: src/main/unsorted/_ZN10t_003FE758D1Ev__0x003FE758.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! 0x003FE758 _ZN10t_003FE758D1Ev
struct t_0014EA9C { ~t_0014EA9C(); u32 unk_0; };  // a member known by its destructor
extern "C" void sub_002FF2F8(void*);
struct t_003FE758 {  // known by this destructor
    ~t_003FE758();
    u8 pad_0[0x14];
    void* m_14;
    u8 pad_18[0x11C];
    Unk_Owned* m_134;
    u8 pad_138[8];
    t_0014EA9C m_140;
};
t_003FE758::~t_003FE758() {
    SafeDelete(m_134);
    if (m_14 != 0) {
        sub_002FF2F8(m_14);
        m_14 = 0;
    }
}
