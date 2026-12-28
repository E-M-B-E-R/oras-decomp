// file: src/main/unsorted/sub_00368CE8__0x00368CE8.cpp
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

//! 0x00368CE8 sub_00368CE8 set=fpreg
struct Unk_Factory {
    u32 unk_0;
    void* heap;
};
struct Unk_Proc {
    u8 pad_0[0x10];
    void* module;
    u8 pad_14[8];
    Unk_Factory* owner;
};
extern "C" void* sub_0036F518(const char* path, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Proc* sub_0019C0B0(void* memory, void* arg);
extern "C" void* sub_003AB610(Unk_Factory* self, Unk_Proc* proc);
static inline Unk_Proc* Create(Unk_Factory* self, const char* path, void* arg) {
    void* module = sub_0036F518(path, 0);
    Unk_Proc* proc = static_cast<Unk_Proc*>(sub_001235A8(0x28, self->heap));
    if (proc != 0) {
        proc = sub_0019C0B0(proc, arg);
    }
    proc->owner = self;
    proc->module = module;
    return proc;
}
extern "C" void* sub_00368CE8(Unk_Factory* self, void* arg) {
    Unk_Proc* proc = Create(self, "rom2:/DllDendouPC.cro", arg);
    return sub_003AB610(self, proc);
}
