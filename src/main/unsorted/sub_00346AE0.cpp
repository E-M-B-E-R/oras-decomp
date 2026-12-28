// file: src/main/unsorted/sub_00346AE0__0x00346AE0.cpp
#include "types.h"
// Class and field names are guesses.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_00453470 { public: ~t_00453470(); u32 unk_0; };
struct Unk_Owner {
    u8 pad_0[0x1EC];
    t_00453470* unk_1EC;
    Unk_Owned* unk_1F0;
    Unk_Owned* unk_1F4;
    Unk_Owned* unk_1F8;
    Unk_Owned* unk_1FC;
    Unk_Owned* unk_200;
    Unk_Owned* unk_204;
};
//! 0x00346AE0 sub_00346AE0
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" void sub_00346AE0(Unk_Owner* owner) {
    SafeDelete(owner->unk_204);
    SafeDelete(owner->unk_200);
    SafeDelete(owner->unk_1FC);
    SafeDelete(owner->unk_1F8);
    SafeDelete(owner->unk_1F0);
    SafeDelete(owner->unk_1F4);
    SafeDelete(owner->unk_1EC);
}
