// file: src/main/unsorted/f_DllTradeDemo_00000574__DllTradeDemo_0x00000574.cpp
// The same shape as DllEggDemo:0x00000584 with other constants or offsets; type and field names are guesses.
#include "types.h"

//! DllTradeDemo:0x00000574 f_DllTradeDemo_00000574
struct Unk_DemoHeap { u32 unk_0; void* heap; u8 pad_8[0x10]; };
struct Unk_DemoFiles {
    void* archive; u32 unk_4; u32 unk_8; u32 unk_C; u32 unk_10;
};
struct Unk_DemoScene { u8 pad_0[0x5C]; };
struct Unk_DemoWork { Unk_DemoScene* scene; Unk_DemoFiles* files; };
struct Unk_DemoProc { void* param; u32 unk_4; void* archive; u8 pad_C[0xC]; Unk_DemoWork* work; Unk_DemoHeap heap; };
extern "C" {
void f_DllTradeDemo_00000188(Unk_DemoHeap* heap, u32 a, u32 b, u32 c, u32 d);
void* f_DllTradeDemo_00000190(u32 size, void* heap);
u32 f_DllTradeDemo_00000198(void* archive, u32 at);
u32 f_DllTradeDemo_000001A0(void* archive, u32 at);
u32 f_DllTradeDemo_000001A8(void* archive, u32 at);
u32 f_DllTradeDemo_000001B0(void* archive, u32 at);
Unk_DemoScene* f_DllTradeDemo_000015F4(void* memory, Unk_DemoHeap* heap, void* param);
}
static Unk_DemoFiles* Open(Unk_DemoProc* me, Unk_DemoFiles* memory) {
    if (memory == 0) {
        return 0;
    }
    Unk_DemoFiles* files = memory;
    void* source = me->archive;
    files->archive = source;
    files->unk_C = f_DllTradeDemo_00000198(source, 0);
    files->unk_4 = f_DllTradeDemo_000001A0(files->archive, 0);
    files->unk_8 = f_DllTradeDemo_000001A8(files->archive, 0);
    files->unk_10 = f_DllTradeDemo_000001B0(files->archive, 0);
    return files;
}
static void MakeHeap(Unk_DemoProc* me) {
    f_DllTradeDemo_00000188(&me->heap, 0x17C, 0x100000, 0x17D, 0x1300000);
}
extern "C" u32 f_DllTradeDemo_00000574(Unk_DemoProc* me) {
    MakeHeap(me);
    me->work = static_cast<Unk_DemoWork*>(f_DllTradeDemo_00000190(sizeof(Unk_DemoWork), me->heap.heap));
    Unk_DemoFiles* memory = static_cast<Unk_DemoFiles*>(f_DllTradeDemo_00000190(sizeof(Unk_DemoFiles), me->heap.heap));
    Unk_DemoFiles* files = Open(me, memory);
    me->work->files = files;
    void* scene = f_DllTradeDemo_00000190(0x5C, me->heap.heap);
    if (scene != 0) {
        scene = f_DllTradeDemo_000015F4(scene, &me->heap, me->param);
    }
    me->work->scene = static_cast<Unk_DemoScene*>(scene);
    return 1;
}
