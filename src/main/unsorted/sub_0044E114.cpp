// file: src/main/unsorted/sub_0044E114__0x0044E114.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0044E114 sub_0044E114 set=fpreg
struct Unk_Globals { u32 unk_0; void* system; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044C330(void*, u32, u32, u32);
extern "C" void sub_0044BF7C(void*, u32);
extern "C" void sub_0044C114(void*);
extern "C" void sub_0044BBB8(void*);
extern "C" void sub_0044C4D8(void*, u32);
extern "C" void sub_0044C494(void*);
extern "C" void sub_0044C434(void*);
extern "C" u32 sub_0044C0D0(void*);
extern "C" u32 sub_0044E114(u32 value) {
    sub_0044C330(data_005F4F88.system, 0, 0, 1);
    sub_0044BF7C(data_005F4F88.system, 10);
    sub_0044C114(data_005F4F88.system);
    sub_0044BBB8(data_005F4F88.system);
    sub_0044C4D8(data_005F4F88.system, value);
    sub_0044C494(data_005F4F88.system);
    sub_0044C434(data_005F4F88.system);
    return sub_0044C0D0(data_005F4F88.system);
}
