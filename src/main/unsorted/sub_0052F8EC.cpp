// file: src/main/unsorted/sub_0052F8EC__0x0052F8EC.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x0052F8EC sub_0052F8EC
struct Unk_Record {
    u8 pad_0[5];
    u8 unk_5;
    u8 unk_6;
    u32 unk_8[2];
    u32 unk_10[2];
    u32 unk_18[2];
    u32 unk_20[2];
    u32 unk_28[2];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    bool unk_40;
};
struct Unk_Message {
    u8 pad_0[0x38];
    u8 unk_38;
};
extern "C" void sub_0017D6A0(Unk_Message* message, u8* value);
extern "C" void sub_00219568(Unk_Message* message, u32* value);
extern "C" void sub_0052B818(Unk_Message* message, u32* value);
extern "C" void sub_00170CD8(Unk_Message* message, bool* value);
extern "C" void sub_0052F8EC(void* self, u32, Unk_Record* record, u32, Unk_Message* message) {
    record->unk_5 = message->unk_38;
    sub_0017D6A0(message, &record->unk_6);
    sub_00219568(message, record->unk_8);
    sub_00219568(message, record->unk_10);
    sub_00219568(message, record->unk_18);
    sub_00219568(message, record->unk_20);
    sub_00219568(message, record->unk_28);
    sub_0052B818(message, &record->unk_30);
    sub_0052B818(message, &record->unk_34);
    sub_0052B818(message, &record->unk_38);
    sub_0052B818(message, &record->unk_3C);
    sub_00170CD8(message, &record->unk_40);
}
