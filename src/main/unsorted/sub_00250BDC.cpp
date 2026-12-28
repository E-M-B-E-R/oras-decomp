// file: src/main/unsorted/sub_00250BDC__0x00250BDC.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00250BDC sub_00250BDC set=fpreg
typedef unsigned long long u64;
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
struct Unk_Ticks { u64 value; Unk_Ticks() {} Unk_Ticks(u64 v) : value(v) {} };
extern "C" void sub_0052B818(Reader& reader, u32& value);
extern "C" void sub_0052B8EC(Reader& reader, u64& value);
extern "C" void sub_00173514(Unk_DateTime& date, const Unk_Ticks& ticks);
extern "C" void sub_00219568(Reader& reader, Unk_StringData& value);
extern "C" void sub_00250BDC(Reader& reader, Unk_UserMessage* me) {
    sub_0052B818(reader, me->unk_4);
    sub_0052B818(reader, me->unk_8);
    sub_0052B818(reader, me->unk_C);
    sub_0052B818(reader, me->unk_10);
    sub_0052B818(reader, me->unk_14);
    u64 ticks;
    sub_0052B8EC(reader, ticks);
    sub_00173514(me->date, ticks);
    sub_0052B818(reader, me->unk_20);
    sub_0052B818(reader, me->unk_24);
    sub_00219568(reader, me->unk_28);
    sub_00219568(reader, me->unk_30);
}
