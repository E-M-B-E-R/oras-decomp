// file: src/main/unsorted/_ZN10t_002AE488D0Ev__0x002AE488.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x002AE488 _ZN10t_002AE488D0Ev
extern "C" void sub_0030182C(void* block);
struct Unk_Owned { virtual ~Unk_Owned(); };
class Unk_Root {
public:
    virtual ~Unk_Root() {}
    static void operator delete(void* p) {
        if (p) {
            Header* block = static_cast<Header*>(p) - 1;
            if (block->m_free) {
                block->m_free(block);
            } else {
                sub_0030182C(block);
            }
        }
    }
private:
    struct Header {
        void (*m_free)(Header* block);
        u32 m_size;
    };
};
class t_005DA5BC : public Unk_Root {
public:
    Unk_Owned* m_4;
    Unk_Owned* m_8;
    Unk_Owned* m_C;
    virtual ~t_005DA5BC() {
        delete m_8;
        delete m_4;
        delete m_C;
    }
};
class t_002AE488 : public t_005DA5BC {
public:
    virtual ~t_002AE488();
};
t_002AE488::~t_002AE488() {}
