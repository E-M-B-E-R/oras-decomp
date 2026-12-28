// file: src/main/unsorted/sub_00360E7C__0x00360E7C.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x00360E7C sub_00360E7C set=fpreg
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_00371E20 { public: ~t_00371E20(); u32 unk_0; };
class Unk_Work : public Unk_Owned {
public:
    u8 pad_4[0x10];
    t_00371E20* unk_14;
    t_00371E20* unk_18;
};
class Unk_Links : public Unk_Owned {
public:
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
};
struct Unk_Owner {
    u32 unk_0;
    Unk_Owned* unk_4;
    Unk_Owned* unk_8;
    Unk_Links* unk_C;
    Unk_Work* unk_10;
};
extern "C" void sub_003622A0(Unk_Work* work);
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static void Release(Unk_Work* work) {
    SafeDelete(work->unk_14);
    SafeDelete(work->unk_18);
}
extern "C" void sub_00360E7C(Unk_Owner* owner) {
    if (owner->unk_10 != 0) {
        sub_003622A0(owner->unk_10);
        Release(owner->unk_10);
        owner->unk_C->unk_4 = 0;
        owner->unk_C->unk_8 = 0;
        owner->unk_C->unk_C = 0;
        owner->unk_C->unk_10 = 0;
        SafeDelete(owner->unk_10);
        SafeDelete(owner->unk_C);
        SafeDelete(owner->unk_8);
        SafeDelete(owner->unk_4);
    }
}
