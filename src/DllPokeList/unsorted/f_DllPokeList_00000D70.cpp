// file: src/main/unsorted/f_DllPokeList_00000D70__DllPokeList_0x00000D70.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! DllPokeList:0x00000D70 f_DllPokeList_00000D70
class Unk_Owned { public: virtual ~Unk_Owned(); };
extern "C" void f_DllPokeList_0000024C(Unk_Owned* part);
extern "C" void f_DllPokeList_00000254(void* memory);
struct Unk_Owner {
    u8 pad_0[0x40];
    Unk_Owned* unk_40;
    Unk_Owned* unk_44;
    void* unk_48;
    Unk_Owned* unk_4C;
    void* unk_50;
    Unk_Owned* unk_54;
};
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static void Close(Unk_Owned*& part) {
    if (part != 0) {
        f_DllPokeList_0000024C(part);
        delete part;
        part = 0;
    }
}
static void SafeFree(void*& memory) {
    if (memory != 0) {
        f_DllPokeList_00000254(memory);
        memory = 0;
    }
}
extern "C" void f_DllPokeList_00000D70(Unk_Owner* owner) {
    SafeDelete(owner->unk_54);
    SafeDelete(owner->unk_40);
    Close(owner->unk_4C);
    SafeFree(owner->unk_50);
    Close(owner->unk_44);
    SafeFree(owner->unk_48);
}
