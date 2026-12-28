// file: src/main/unsorted/sub_00250C7C__0x00250C7C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00250C7C sub_00250C7C set=fpreg
struct Reader;
struct Unk_StringData { u32 words[2]; };
struct Unk_DateTime { u32 words[2]; };
struct Unk_UserMessage {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_DateTime date;
    u32 unk_20;
    u32 unk_24;
    Unk_StringData unk_28;
    Unk_StringData unk_30;
};
extern "C" void sub_0052B818(Reader& reader, u32& value);
extern "C" void sub_0052B8EC(Reader& reader, u64& value);
extern "C" void sub_00173514(Unk_DateTime& date, const u64& ticks);
extern "C" void sub_00219568(Reader& reader, Unk_StringData& value);
static inline void SetDate(Unk_DateTime& date, u64 ticks) { sub_00173514(date, ticks); }
static inline void ReadDate(Reader& reader, Unk_DateTime& date) {
    u64 ticks;
    sub_0052B8EC(reader, ticks);
    SetDate(date, ticks);
}
extern "C" void sub_00250C7C(Unk_UserMessage* me, Reader& reader) {
    sub_0052B818(reader, me->unk_4);
    sub_0052B818(reader, me->unk_8);
    sub_0052B818(reader, me->unk_C);
    sub_0052B818(reader, me->unk_10);
    sub_0052B818(reader, me->unk_14);
    ReadDate(reader, me->date);
    sub_0052B818(reader, me->unk_20);
    sub_0052B818(reader, me->unk_24);
    sub_00219568(reader, me->unk_28);
    sub_00219568(reader, me->unk_30);
}
