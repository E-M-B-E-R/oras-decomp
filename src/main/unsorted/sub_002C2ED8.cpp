// file: src/main/unsorted/sub_002C2ED8__0x002C2ED8.cpp
// The same code as 0x002C1F14, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002C2ED8 sub_002C2ED8
struct Unk_State { u8 ready; u8 open; };
struct Unk_Port {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Close();
};
extern "C" Unk_State data_0061E0A4;
extern "C" Unk_Port* sub_002C2430();
extern "C" void sub_002C2398();
static u32 Shut(Unk_State* state, u8 none) {
    if (state->ready == 0) {
        return 0xE0A1482B;
    }
    if (state->open == 0) {
        return 0xE0A14827;
    }
    sub_002C2430()->Close();
    sub_002C2398();
    state->open = none;
    return none;
}
extern "C" u32 sub_002C2ED8() {
    return Shut(&data_0061E0A4, 0);
}
