// file: src/main/unsorted/sub_004AD900__0x004AD900.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x004AD900 sub_004AD900
struct Unk_UserMessage {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18[2];
    u32 unk_20;
    u32 unk_24;
    u32 unk_28[2];
    u32 unk_30[2];
};
typedef unsigned long long Unk_Ticks;
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" Unk_Ticks sub_004B1B08(const void* date);
extern "C" void sub_0021936C(void* message, const void* value);
static inline void WriteTicks(void* message, const Unk_Ticks& ticks) {
    sub_001797E4(message, &ticks, 8);
}
extern "C" void sub_004AD900(const Unk_UserMessage* me, void* message) {
    sub_001797E4(message, &me->unk_4, 4);
    sub_001797E4(message, &me->unk_8, 4);
    sub_001797E4(message, &me->unk_C, 4);
    sub_001797E4(message, &me->unk_10, 4);
    sub_001797E4(message, &me->unk_14, 4);
    WriteTicks(message, sub_004B1B08(me->unk_18));
    sub_001797E4(message, &me->unk_20, 4);
    sub_001797E4(message, &me->unk_24, 4);
    sub_0021936C(message, me->unk_28);
    sub_0021936C(message, me->unk_30);
}
