// file: src/main/unsorted/sub_0052F510__0x0052F510.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! 0x0052F510 sub_0052F510
struct Unk_Record {
    u32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u32 unk_8;
    u8 unk_C;
};
extern "C" void sub_001797E4(void* message, const void* value, u32 size);
extern "C" void sub_0052F510(void* message, const Unk_Record* record) {
    sub_001797E4(message, &record->unk_4, 1);
    sub_001797E4(message, &record->unk_5, 1);
    sub_001797E4(message, &record->unk_6, 1);
    sub_001797E4(message, &record->unk_7, 1);
    sub_001797E4(message, &record->unk_8, 4);
    sub_001797E4(message, &record->unk_C, 1);
}
