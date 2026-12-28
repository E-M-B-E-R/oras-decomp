// file: src/main/unsorted/sub_00152B40__0x00152B40.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00152B40 sub_00152B40 set=fpreg
struct Unk_Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual u32 Handle(u32 a1);
    bool enabled;
};
struct Unk_Holder { u32 unk_0; void* main; Unk_Listener* listener; };
extern "C" u32 sub_0016B43C(void*, u32);
static inline u32 Handle(Unk_Listener* listener, u32 a1) {
    if (!listener->enabled) { return 0; }
    return listener->Handle(a1);
}
extern "C" u32 sub_00152B40(Unk_Holder* self, u32 a1) {
    u32 result = sub_0016B43C(self->main, a1);
    if (self->listener != 0) { result |= Handle(self->listener, a1); }
    return result;
}
