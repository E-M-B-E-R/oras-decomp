// file: src/main/unsorted/sub_002E0414__0x002E0414.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x002E0414 sub_002E0414
class Unk_File {
public:
    virtual u32 GetAlign(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Read(u32 to, u32 size, u32 block);
};
extern "C" u32 sub_002E0414(Unk_File* self, u32 to, u32 size, u32 offset) {
    if ((to | size) & 3) {
        return 0xD8E003F1;
    }
    if (offset % self->GetAlign() != 0) {
        return 0xD8E003F2;
    }
    self->Read(to, size, offset >> 4);
    return 0;
}
