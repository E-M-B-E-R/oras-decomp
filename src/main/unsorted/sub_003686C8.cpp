// file: src/main/unsorted/sub_003686C8__0x003686C8.cpp
#include "types.h"
//! 0x003686C8 sub_003686C8 set=fpreg
// Names are guesses.
struct Unk_Factory { u32 unk_0; void* heap; };
struct Unk_Array { void** items; u32 count; };
struct Unk_Proc { u8 pad_0[0x10]; void* module; Unk_Array modules; Unk_Factory* owner; };
extern "C" void* sub_0012BAEC();
extern "C" void* sub_0036F624(void* loader, const char* path, u32);
extern "C" void sub_0036F75C(void* loader, void* module, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Proc* sub_0019C070(void* memory);
extern "C" void sub_003AB610(Unk_Factory* self, Unk_Proc* proc);
extern "C" void** sub_0012BAFC(void* heap, u32 size);
extern "C" void sub_0011F074(u32, u32, u32);
static inline void Reserve(Unk_Array& list, void* heap, u32 count) {
    if (list.items == 0) {
        list.items = sub_0012BAFC(heap, count * sizeof(void*));
        list.count = count;
    }
}
static inline void*& At(Unk_Array& list, u32 at) {
    if (list.count <= at) {
        sub_0011F074(0, 0, 0);
    }
    return list.items[at];
}
static inline void Load(void* loader, void* first, void* second, void* third) {
    sub_0036F75C(loader, first, 0);
    sub_0036F75C(loader, second, 0);
    sub_0036F75C(loader, third, 0);
}
static void Fill(Unk_Proc* proc, Unk_Factory* self, void* battle, void* ground, void* contest) {
    Reserve(proc->modules, self->heap, 3);
    At(proc->modules, 0) = battle;
    At(proc->modules, 1) = ground;
    At(proc->modules, 2) = contest;
}
extern "C" Unk_Proc* sub_003686C8(Unk_Factory* self) {
    
    void* loader = sub_0012BAEC();
    void* contest = sub_0036F624(loader, "rom2:/DllContest.cro", 1);
    void* battle = sub_0036F624(loader, "rom2:/DllBattle.cro", 1);
    void* ground = sub_0036F624(loader, "rom2:/DllBackGround.cro", 1);
    Load(loader, contest, battle, ground);
    void* memory = sub_001235A8(0x40, self->heap);
    Unk_Proc* proc = memory != 0 ? sub_0019C070(memory) : 0;
    proc->owner = self;
    sub_003AB610(self, proc);
    Fill(proc, self, battle, ground, contest);
    return proc;
}
