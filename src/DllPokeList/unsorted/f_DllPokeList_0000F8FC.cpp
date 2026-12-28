// file: src/main/unsorted/_ZN3app8pokelist7ManagerD1Ev__DllPokeList_0x0000F8FC.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllPokeList:0x0000F8FC _ZN3app8pokelist7ManagerD1Ev set=fpreg
class t_DllPokeList_000007CC {  // the heap of app::util
public:
    ~t_DllPokeList_000007CC();
    u32 unk_0[6];
};
extern "C" {
void* f_DllPokeList_0000051C();
void* f_DllPokeList_00000624(void* a0);
void f_DllPokeList_0000062C(void* a0);
void f_DllPokeList_00000634(void* a0);
void f_DllPokeList_0000063C(t_DllPokeList_000007CC* heap);
}
namespace app {
namespace pokelist {
class Manager {
public:
    virtual ~Manager();
    void End();
    u32 unk_4;
    t_DllPokeList_000007CC unk_8;
    Unk_Part* unk_20;
    Unk_Part* unk_24;
    Unk_Part* unk_28;
};
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
inline void Manager::End() {
    if (unk_28 != 0) {
        delete unk_28;
        unk_28 = 0;
        Drop(unk_20);
        void* files = f_DllPokeList_00000624(f_DllPokeList_0000051C());
        f_DllPokeList_0000062C(files);
        f_DllPokeList_00000634(files);
        f_DllPokeList_0000063C(&unk_8);
    }
    Drop(unk_24);
}
Manager::~Manager() {
    End();
}
}
}
