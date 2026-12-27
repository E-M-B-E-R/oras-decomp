#include "types.h"

// Whether a kind of place stops a step, asked through either of the two bases. Every name here is a guess: only the
// offsets, the calls and the numbers are the game's.

extern "C" {
u32 f_DllField_00000D68(u32 a0);
u32 f_DllField_00000C08(u32 a0);
u32 f_DllField_000046F8(u32 a0);
u32 f_DllField_00000DE8(u32 a0);
u32 f_DllField_000038A0(u32 a0);
}

class Unk_StepWatcher {
public:
    virtual void vf0();
};

class Unk_StepJudge {
public:
    virtual bool IsBlocked(u32 id);
};

class Unk_KindWatcher : public Unk_StepWatcher, public Unk_StepJudge {
public:
    virtual bool IsBlocked(u32 id);

private:
    u8 pad_8[0x1C];
    u8 unk_24;
};

static bool IsPair10(u8 kind) {
    return kind == 0x10 || kind == 0x11;
}

static bool IsPair12(u8 kind) {
    return kind == 0x12 || kind == 0x13;
}

static bool IsTriple(u8 kind) {
    return kind == 0xD || kind == 0xE || kind == 0xF;
}

//! DllField:0x000E61E4 _ZN15Unk_KindWatcher9IsBlockedEj
// The copy for the second base (DllField:0x000E99E4) is still open: there the compiler keeps the 1 in a register.
bool Unk_KindWatcher::IsBlocked(u32 id) {
    bool special = false;
    if (f_DllField_00000D68(id)) {
        if (!f_DllField_00000C08(id)) {
            return true;
        }
        if (unk_24 != 1 && unk_24 != 2) {
            return true;
        }
    } else if (unk_24 == 4 || IsTriple(unk_24)) {
        special = true;
    }
    if (special || IsPair10(unk_24) || IsPair12(unk_24)) {
        if (!f_DllField_000046F8(id)) {
            return true;
        }
    } else if (f_DllField_000046F8(id)) {
        return true;
    }
    if (unk_24 == 6 && !f_DllField_00000DE8(id) && !f_DllField_000038A0(id)) {
        return true;
    }
    return false;
}
