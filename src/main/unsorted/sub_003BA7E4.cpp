// file: src/main/unsorted/sub_003BA7E4__0x003BA7E4.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x003BA7E4 sub_003BA7E4
typedef unsigned long long u64;
struct Unk_Stream {
    virtual void Read(void* to, u32 size);
};
struct Unk_Converters {
    u8 pad_0[0x18];
    u64 (*m_convert[2])(u64 value);
};
extern "C" u8 data_0062F728;
extern "C" const Unk_Converters data_005BF6FC;
extern "C" u64 sub_003BA7E4(void* self, Unk_Stream* stream, bool swapped) {
    u64 value = 0;
    stream->Read(&value, 8);
    return data_005BF6FC.m_convert[data_0062F728 ^ swapped](value);
}
