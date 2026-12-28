// file: src/main/unsorted/sub_0036A4F0__0x0036A4F0.cpp
#include "types.h"

// All struct and member names are guesses.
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

//! 0x0036A4F0 sub_0036A4F0 set=fpreg
extern "C" Unk_Process* sub_0019C1F8(void* memory, u32 param);
extern "C" void sub_0036A4F0(Unk_Manager* self, u32 param) {
    u32 kind = param;
    const char* path = "rom2:/DllTrialDownload.cro";
    u32 module = sub_0036F518(path, 0);
    void* memory = sub_001235A8(0x17c, self->m_heap);
    Unk_Process* process = memory != 0 ? sub_0019C1F8(memory, kind) : 0;
    process->m_manager = self;
    process->m_module = module;
    sub_003AB610(self, process);
}
