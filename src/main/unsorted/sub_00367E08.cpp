// file: src/main/unsorted/sub_00367E08__0x00367E08.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x00367E08 sub_00367E08 set=fpreg
struct Unk_Manager { u32 unk_0; void* m_heap; };
extern "C" u32 sub_0036F518(const char* path, u32 a1);
extern "C" void* sub_001235A8(u32 size, void* heap);
class t_0019BFD8 {
public:
    t_0019BFD8();
    void* operator new(unsigned int size, void* heap) { return sub_001235A8(size, heap); }
    u8 pad_0[0x10]; u32 m_module; u8 pad_14[8]; Unk_Manager* m_manager; u8 pad_20[0x70];
};
extern "C" void sub_003AB610(Unk_Manager* self, t_0019BFD8* process);
struct Unk_Self { u8 pad_0[0x14]; Unk_Manager* manager; u8 pad_18[4]; u32 unk_1C; };
struct Unk_Setup { Unk_Self* owner; u32 unk_4; u32 b; u32 a; };
extern "C" void sub_0019BFE0(t_0019BFD8* process, const Unk_Setup* setup);
static u32 Load(const char* path) {
    return sub_0036F518(path, 0);
}
static t_0019BFD8* Create(Unk_Manager* manager, u32 module) {
    t_0019BFD8* process = new (manager->m_heap) t_0019BFD8;
    process->m_manager = manager;
    process->m_module = module;
    return process;
}
static t_0019BFD8* Start(Unk_Manager* self) {
    Unk_Manager* manager = self;
    u32 module = Load("rom2:/DllNuts.cro");
    t_0019BFD8* process = Create(self, module);
    sub_003AB610(manager, process);
    return process;
}
extern "C" void sub_00367E08(Unk_Self* self, u32 a, u32 b) {
    t_0019BFD8* process = Start(self->manager);
    Unk_Setup setup;
    setup.owner = self;
    setup.unk_4 = self->unk_1C;
    setup.b = b;
    setup.a = a;
    sub_0019BFE0(process, &setup);
}
