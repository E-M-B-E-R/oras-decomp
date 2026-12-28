// file: src/main/unsorted/sub_001DF6BC__0x001DF6BC.cpp
// The same shape as 0x001DDD30 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001DF6BC sub_001DF6BC set=fpreg
extern "C" void* sub_001235A8(u32 size, void* heap);
struct t_0011C428 {
    t_0011C428();
    static void* operator new(unsigned int size, void* heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_0[0x18];
};
struct Unk_FontWork { void* archive; u8 pad_4[0x28]; t_0011C428* font; void* file; };
extern "C" Unk_FontWork* data_0062F7C0;
extern "C" u32 sub_0011CA10(void* archive, u32 id);
extern "C" void* sub_0011ED58(void* heap, u32 size, u32 align);
extern "C" void sub_00128E4C(void* archive, u32 id, void* to);
extern "C" void sub_00110814(t_0011C428* font, void* file);
extern "C" u32 sub_0011C390(void* file);
extern "C" void sub_0014B8C8(t_0011C428* font, void* buffer);
extern "C" void sub_001DF6BC(void* heap, void* memory) {
    Unk_FontWork* work = data_0062F7C0;
    if (work->font == 0) {
        u32 size = sub_0011CA10(work->archive, 4);
        work->file = sub_0011ED58(memory, size, 0x80);
        sub_00128E4C(work->archive, 4, work->file);
        work->font = new (heap) t_0011C428;
        sub_00110814(work->font, work->file);
        size = sub_0011C390(work->file);
        void* buffer = sub_0011ED58(memory, size, 0x80);
        sub_0014B8C8(work->font, buffer);
    }
}
