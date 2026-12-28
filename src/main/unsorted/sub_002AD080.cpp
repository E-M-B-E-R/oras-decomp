// file: src/main/unsorted/sub_002AD080__0x002AD080.cpp
// The same shape as 0x00147190 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x002AD080 sub_002AD080
struct Unk_Result {
    u32 code;
    const void* text;
    u32 line;
};
extern "C" const u8 data_0059CFB8[];
extern "C" void sub_002AD080(Unk_Result* result, const u8* flag) {
    result->code = *flag != 0 ? 0x10001 : 0x80010001;
    result->text = data_0059CFB8;
    result->line = 160;
}
