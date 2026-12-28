// file: src/main/unsorted/sub_0044CB38__0x0044CB38.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0044CB38 sub_0044CB38 set=fpreg
struct Unk_Globals { u32 unk_0; void* manager; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044C330(void* self, u32 a1, u32 a2, u32 a3);
extern "C" void sub_0044C4D8(void* self, u32 value);
extern "C" void sub_0044C494(void* self);
extern "C" void sub_0044C434(void* self);
extern "C" void sub_0044BCE0(void* self);
extern "C" void sub_0044BE98(void* self, void* value);
extern "C" void sub_0044C114(void* self);
extern "C" void sub_0044C0D0(void* self);
extern "C" void sub_0044CB38(u32 sound, void* value) {
    sub_0044C330(data_005F4F88.manager, 0, 0, 1);
    sub_0044C4D8(data_005F4F88.manager, sound);
    sub_0044C494(data_005F4F88.manager);
    sub_0044C434(data_005F4F88.manager);
    if (value != 0) {
        sub_0044BCE0(data_005F4F88.manager);
        sub_0044BE98(data_005F4F88.manager, value);
        sub_0044C114(data_005F4F88.manager);
    }
    sub_0044C0D0(data_005F4F88.manager);
}
