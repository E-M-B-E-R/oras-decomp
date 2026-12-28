// file: src/main/unsorted/sub_004C22FC__0x004C22FC.cpp
// The same shape as 0x0016B0D8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004C22FC sub_004C22FC
struct Unk_Reader { u32 unk_0; u32 m_source; };
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004C22FC(Unk_Reader* self) {
    u32 value;
    if (!sub_0017CFD8(&self->m_source, &value, 1)) {
        return 0x7F;
    }
    return value;
}
