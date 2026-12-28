// file: src/main/unsorted/f_DllConfig_000034E4__DllConfig_0x000034E4.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllConfig:0x000034E4 f_DllConfig_000034E4
extern "C" {
void* f_DllConfig_00000320(void*);
void* f_DllConfig_00000548(void*);
void f_DllConfig_00000550(void*);
void f_DllConfig_00000558(void*);
}
struct t_DllConfig_00000538 { ~t_DllConfig_00000538(); };  // known by its destructor
struct t_DllConfig_00000540 { ~t_DllConfig_00000540(); };  // the same
struct Unk_ConfigShared {
    u32 unk_0;
    void* unk_4;
    t_DllConfig_00000540* unk_8;
    Unk_Object* unk_C;
    Unk_Object* unk_10;
    Unk_Object* unk_14;
    t_DllConfig_00000538* unk_18;
    ~Unk_ConfigShared() {
        delete unk_18;
        delete unk_14;
        delete unk_10;
        delete unk_C;
        delete unk_8;
        f_DllConfig_00000550(f_DllConfig_00000548(f_DllConfig_00000320(unk_4)));
    }
};
struct Unk_ConfigProcess {
    u8 pad_0[0x20];
    u32 m_heap[15];
    Unk_ConfigShared* m_shared;
    Unk_Object* unk_60;
    Unk_Object* unk_64;
};
extern "C" u32 f_DllConfig_000034E4(Unk_ConfigProcess* me) {
    SafeDelete(me->unk_64);
    SafeDelete(me->unk_60);
    SafeDelete(me->m_shared);
    f_DllConfig_00000558(me->m_heap);
    return 1;
}
