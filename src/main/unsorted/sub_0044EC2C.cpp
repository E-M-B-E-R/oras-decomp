// file: src/main/unsorted/sub_0044EC2C__0x0044EC2C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0044EC2C sub_0044EC2C set=fpreg
struct Unk_Manager { u8 pad_0[0x28]; u32 m_playing; };
struct Unk_Globals { u32 unk_0; Unk_Manager* manager; };
extern "C" Unk_Globals data_005F4F88;
extern "C" void sub_0044C330(void* self, u32 a1, u32 a2, u32 a3);
extern "C" void sub_0044BF7C(void* self, u32 value);
extern "C" void sub_0044BBB8(void* self);
extern "C" void sub_0044C4D8(void* self, u32 value);
extern "C" void sub_0044C494(void* self);
extern "C" void sub_0044C434(void* self);
extern "C" void sub_0044C114(void* self);
extern "C" void sub_0044C0D0(void* self);
extern "C" void sub_0044EC2C(u32 sound, u32 frames) {
    sub_0044C330(data_005F4F88.manager, 0, 0, 1);
    sub_0044BF7C(data_005F4F88.manager, frames);
    sub_0044C114(data_005F4F88.manager);
    if (data_005F4F88.manager->m_playing == 0) { sub_0044BBB8(data_005F4F88.manager); }
    sub_0044C4D8(data_005F4F88.manager, sound);
    sub_0044C494(data_005F4F88.manager);
    sub_0044C434(data_005F4F88.manager);
    sub_0044C0D0(data_005F4F88.manager);
}
