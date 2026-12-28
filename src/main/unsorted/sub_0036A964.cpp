// file: src/main/unsorted/sub_0036A964__0x0036A964.cpp
// The same code as 0x003680C0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0036A964 sub_0036A964
struct Unk_Factory { u32 unk_0; void* heap; };
struct Unk_Array { void** items; u32 count; };
struct Unk_Proc { u8 pad_0[0x10]; void* module; Unk_Array modules; Unk_Factory* owner; };
extern "C" void* sub_0012BAEC();
extern "C" void* sub_0036F624(void* loader, const char* path, u32);
extern "C" void sub_0036F75C(void* loader, void* module, u32);
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Proc* sub_0019C028(void* memory);
extern "C" void sub_003AB610(Unk_Factory* self, Unk_Proc* proc);
extern "C" void sub_0019C030(Unk_Proc* proc, void* arg);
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
extern "C" void sub_0036A964(Unk_Factory* self, void* arg) {
    void* loader = sub_0012BAEC();
    void* first = sub_0036F624(loader, "rom2:/DllTownmap.cro", 1);
    void* second = sub_0036F624(loader, "rom2:/DllSangoZukan.cro", 1);
    sub_0036F75C(loader, first, 0);
    sub_0036F75C(loader, second, 0);
    void* memory = sub_001235A8(0xE8, self->heap);
    Unk_Proc* proc = memory != 0 ? sub_0019C028(memory) : 0;
    proc->owner = self;
    sub_003AB610(self, proc);
    sub_0019C030(proc, arg);
    Reserve(proc->modules, self->heap, 2);
    At(proc->modules, 0) = first;
    At(proc->modules, 1) = second;
}
