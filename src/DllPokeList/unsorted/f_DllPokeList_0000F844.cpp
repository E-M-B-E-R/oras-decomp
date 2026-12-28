// file: src/main/unsorted/_ZN3app8pokelist7ManagerD0Ev__DllPokeList_0x0000F844.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllPokeList:0x0000F844 _ZN3app8pokelist7ManagerD0Ev set=fpreg
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

class t_DllPokeList_000007CC { public: ~t_DllPokeList_000007CC(); u32 unk_0[6]; };
extern "C" {
void* f_DllPokeList_0000051C();
void* f_DllPokeList_00000624(void* a);
void f_DllPokeList_0000062C(void* a);
void f_DllPokeList_00000634(void* a);
void f_DllPokeList_0000063C(void* heap);
}
namespace app {
namespace pokelist {
class Manager {
public:
    virtual ~Manager();
    void Release() {
        if (unk_28 != 0) {
            delete unk_28;
            unk_28 = 0;
            SafeDelete(unk_20);
            void* system = f_DllPokeList_00000624(f_DllPokeList_0000051C());
            f_DllPokeList_0000062C(system);
            f_DllPokeList_00000634(system);
            f_DllPokeList_0000063C(&m_heap);
        }
        SafeDelete(unk_24);
    }
    u32 unk_4;
    ::t_DllPokeList_000007CC m_heap;
    ::Unk_Owned* unk_20;
    ::Unk_Owned* unk_24;
    ::Unk_Owned* unk_28;
};
Manager::~Manager() {
    Release();
}
}
}
