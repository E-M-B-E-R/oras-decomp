#include "types.h"

// A function the program has no copy of: the linker put its one instruction in place of the calls and left it out
// (docs/decisions/0012 and 0015). What shows the call: in DllField:0x0006D34C, 0x00070D40 and 0x000B497C the value is
// read from r0 to r0 and then moved to the register that keeps it. Both names are guesses.

struct Unk_HeldPart {
    u8 pad_0[0x24];
    void* unk_24;

    void* GetPart() const;
};

// inlined: _ZNK12Unk_HeldPart7GetPartEv
void* Unk_HeldPart::GetPart() const {
    return unk_24;
}
