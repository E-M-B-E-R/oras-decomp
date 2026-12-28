// file: src/main/unsorted/sub_00365864__0x00365864.cpp
// The same code as 0x003657A4, for other callees and data; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00365864 sub_00365864 set=fpreg
struct Unk_Holder {
    void* target;
    void* Get() { if (target == 0) { sub_0014EA9C(0, 0, 0); } return target; }
};
struct Unk_Source {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual u32 GetSize();
};
struct t_0014EA9C {
    ~t_0014EA9C();
    u32 words[11];
};
struct t_003B7B9C : t_0014EA9C {
    t_003B7B9C(u32 value, Unk_Source* source);
};
extern "C" void sub_003B7A64(t_003B7B9C*, void*, u32);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found == 0) {
        sub_0014EA9C(0, 0, 0);
    } else {
        sub_004195F4(found, target, -1);
    }
}
extern "C" void sub_00365864(Unk_Holder* self, void* item, u32 kind, u32 value, Unk_Source* source) {
    Unk_Holder* holder = self;
    void* target = holder->Get();
    u32 size = source->GetSize();
    t_003B7B9C writer(value, source);
    sub_003B7A64(&writer, target, size);
    Draw(item, kind, target);
}
