// file: src/main/unsorted/sub_003657A4__0x003657A4.cpp
#include "types.h"
// All struct and member names are guesses.

struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* memory);
};
inline void* operator new(__typeof__(sizeof(0)), Unk_Allocator* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x003657A4 sub_003657A4 set=fpreg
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
extern "C" void sub_003B79D8(t_003B7B9C*, void*, u32);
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
extern "C" void sub_003657A4(Unk_Holder* self, void* item, u32 kind, u32 value, Unk_Source* source) {
    Unk_Holder* holder = self;
    void* target = holder->Get();
    u32 size = source->GetSize();
    t_003B7B9C writer(value, source);
    sub_003B79D8(&writer, target, size);
    Draw(item, kind, target);
}
