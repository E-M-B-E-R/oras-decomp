// file: src/main/unsorted/_ZN3app11poke3select17G3dResourceLoaderD0Ev.cpp
// G3dResourceLoader deleting destructor; layouts are guesses from the destructor at 0x678.
#include "types.h"

void f_DllPoke3Select_0000018C(void*);       // a guess: frees what it is given
void f_DllPoke3Select_0000019C(void*, void*); // a guess: releases a resource from a manager

class Unk_P3SRes {
public:
    virtual ~Unk_P3SRes();
};

struct Unk_P3SEntry {
    Unk_P3SRes* m_0;
    Unk_P3SRes* m_4;
    void* m_8;
    u8 pad_c[0xc];
};

template <typename T>
static inline void SafeDelete(T*& p) {
    if (p) { delete p; p = 0; }
}

namespace app {
namespace poke3select {
class G3dResourceLoader {
public:
    virtual ~G3dResourceLoader();
    u8 unk_4[0x4];
    void* field_8;
    Unk_P3SEntry* field_C;
    u32 field_10;
    void* field_14;
    void* field_18[8];
    u32 field_38;
};

//! DllPoke3Select:0x00000668 _ZN3app11poke3select17G3dResourceLoaderD0Ev
G3dResourceLoader::~G3dResourceLoader() {
    if (field_C) {
        for (u32 i = 0; i < field_10; i++) {
            SafeDelete(field_C[i].m_4);
            SafeDelete(field_C[i].m_0);
            if (field_C[i].m_8) {
                f_DllPoke3Select_0000018C(field_C[i].m_8);
                field_C[i].m_8 = 0;
            }
        }
        delete[] field_C;
        field_C = 0;
    }
    for (u32 i = 0; i < field_38; i++) {
        f_DllPoke3Select_0000019C(field_8, field_18[i]);
    }
    field_38 = 0;
}
}
}
