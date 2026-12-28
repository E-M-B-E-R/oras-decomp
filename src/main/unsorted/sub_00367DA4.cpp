// file: src/main/unsorted/sub_00367DA4__0x00367DA4.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x00367DA4 sub_00367DA4 set=fpreg
struct Unk_Manager {
    u32 unk_0;
    void* m_heap;
};
struct Unk_Process {
    u8 pad_0[0x10];
    u32 m_module;
    u8 pad_14[8];
    Unk_Manager* m_manager;
};
extern "C" u32 sub_0036F518(const char* path, u32 a1);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" void sub_003AB610(Unk_Manager* self, Unk_Process* process);
extern "C" Unk_Process* sub_0019BFD0(void* memory, u32 param);
extern "C" void sub_00367DA4(Unk_Manager* self, u32 param) {
    u32 kind = param;
    const char* path = "rom2:/DllGts.cro";
    u32 module = sub_0036F518(path, 0);
    void* memory = sub_001235A8(0x44a8, self->m_heap);
    Unk_Process* process = memory != 0 ? sub_0019BFD0(memory, kind) : 0;
    process->m_manager = self;
    process->m_module = module;
    sub_003AB610(self, process);
}
