// file: src/main/unsorted/sub_004969D0__0x004969D0.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x004969D0 sub_004969D0
extern "C" void sub_00397D78(void* list, const char* name);
extern "C" void sub_00397AF0(void* list, const char* name);
extern "C" void sub_004969D0(void* list) {
    sub_00397D78(list, "Waist");
    sub_00397AF0(list, "LFoot");
    sub_00397AF0(list, "RFoot");
    sub_00397AF0(list, "Spine1");
}
