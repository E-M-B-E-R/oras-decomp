#include "types.h"

// A function the program has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012 and 0015). What shows the call: in DllField:0x000331C4 the part is copied out of r0 first,
// read from r0 to r0, and the value is then moved to the register that keeps it. Both names are guesses.

struct Unk_ScenePart {
    u8 pad_0[0xC];
    void* unk_C;

    void* GetModel() const;
};

// inlined: _ZNK13Unk_ScenePart8GetModelEv
void* Unk_ScenePart::GetModel() const {
    return unk_C;
}
