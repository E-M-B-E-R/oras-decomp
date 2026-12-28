// file: src/main/unsorted/sub_00215408__0x00215408.cpp
// The same code as 0x00215354, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00215408 sub_00215408
struct Unk_Error;
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" Unk_Error* sub_00215408(Unk_Error* error) {
    return sub_00173464(error, 0x80050001);
}
