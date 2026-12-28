// file: src/main/unsorted/sub_002421E8__0x002421E8.cpp
// The same code as 0x00242028, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002421E8 sub_002421E8
struct Unk_Cell2 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void Mark(u32 on);
};
extern "C" void sub_002421E8(void* self, Unk_Cell2* cell, u32 kind) {
    if (kind == 0 || kind == 1) {
        cell->Mark(1);
    }
}
