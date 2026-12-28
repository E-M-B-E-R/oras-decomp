// file: src/main/unsorted/sub_00152A90__0x00152A90.cpp
// The same shape as 0x00152980 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00152A90 sub_00152A90 set=fpreg
struct Unk_Listener {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void more3();
    virtual void more4();
    virtual void more5();
    virtual void more6();
    virtual void more7();
    virtual void more8();
    virtual void more9();
    virtual void more10();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual u32 Handle(u32 a1, u32 a2);
    bool enabled;
};
struct Unk_Holder { u32 unk_0; void* main; Unk_Listener* listener; };
extern "C" u32 sub_0016B324(void*, u32, u32);
static inline u32 Handle(Unk_Listener* listener, u32 a1, u32 a2) {
    if (!listener->enabled) { return 0; }
    return listener->Handle(a1, a2);
}
extern "C" u32 sub_00152A90(Unk_Holder* self, u32 a1, u32 a2) {
    u32 result = sub_0016B324(self->main, a1, a2);
    if (self->listener != 0) { result |= Handle(self->listener, a1, a2); }
    return result;
}
