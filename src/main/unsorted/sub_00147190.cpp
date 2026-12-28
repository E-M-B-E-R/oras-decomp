// file: src/main/unsorted/sub_00147190__0x00147190.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x00147190 sub_00147190
struct Unk_Result {
    u32 code;
    const void* text;
    u32 line;
};
extern "C" const u8 data_0059CFB8[];
extern "C" void sub_00147190(Unk_Result* result, const u8* flag) {
    result->code = *flag != 0 ? 0x10001 : 0x80010001;
    result->text = data_0059CFB8;
    result->line = 125;
}
