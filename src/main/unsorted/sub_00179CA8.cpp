// file: src/main/unsorted/sub_00179CA8__0x00179CA8.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x00179CA8 sub_00179CA8
struct Unk_Node {
    u8 unk_0[0xE];
    u8 fixed;
    u8 number;
};
struct Unk_Globals {
    u8 unk_0[0x18];
    u8 on;
    u8 number;
};
extern "C" Unk_Globals data_0068BBEC;
extern "C" bool sub_00179CA8(Unk_Node* node) {
    if (node->fixed == 0) {
        if (data_0068BBEC.on == 0) {
            return false;
        }
        if ((s8)(data_0068BBEC.number - node->number) > 2) {
            return false;
        }
    }
    return true;
}
