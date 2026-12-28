// file: src/main/unsorted/sub_0040EED4__0x0040EED4.cpp
// The same code as 0x0040ED94, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0040EED4 sub_0040EED4
struct Pair2 { u32 low; u32 high; };
struct Header { Pair2 time; u32 unk_8; u32 flags; };
struct Info { u8 pad_0[0x14]; Pair2 time; };
struct Reader { u8 pad_0[0x14]; u32 a; u32 b; u8 pad_1c[0x24]; };
struct Param { u8 pad_0[0x50]; };
struct Writer { u8 pad_0[0x24]; };
struct Heap { virtual void vf0(); virtual void Free(void* p); };
extern "C" Info* sub_004E600C(void*);
extern "C" Header* sub_004E5FE0(void*);
extern "C" void sub_00410E9C(Header*);
extern "C" u32 sub_004E6A90(Info*);
extern "C" void sub_00410EB8(Header*, const u32*);
extern "C" void* sub_004107F0();
extern "C" void sub_00411218(Reader*, void*, void*, Info*, u32);
extern "C" u32 sub_004111BC(Reader*);
extern "C" u32 sub_004138E0(void**, u32*, u32, u32);
extern "C" void sub_0041789C(Param*, Info*, u32, u32);
extern "C" void sub_0040F594(Writer*, void*, void*, Param*, u32, void*, u32);
extern "C" void sub_0040F510(Writer*);
extern "C" void sub_0014EA9C(void*);
extern "C" Heap** sub_0040B000();
extern "C" void sub_0040F7C4(Reader*);
extern "C" u32 sub_004B2ABC(const Reader*);
extern "C" u32 sub_004B2AA4(const Reader*);
struct Id { u32 value; Id(u32 a) : value(a) {} };
struct Size { u32 value; Size() : value(0) {} };
struct Memory { void* p; Memory() : p(0) {} ~Memory() { if (p != 0) { (*sub_0040B000())->Free(p); } } };
static void SetId(Header* header, Id id) {
    sub_00410EB8(header, &id.value);
}
extern "C" void sub_0040EED4(void* me, void* photo) {
    Info* info = sub_004E600C(photo);
    Header* header = sub_004E5FE0(photo);
    sub_00410E9C(header);
    header->flags |= 1;
    SetId(header, Id(sub_004E6A90(info)));
    header->time = info->time;
    Reader reader;
    sub_00411218(&reader, sub_004107F0(), me, info, 0);
    if (sub_004111BC(&reader) == 0) {
        Memory memory;
        Size size;
        if (sub_004138E0(&memory.p, &size.value, sub_004B2ABC(&reader), sub_004B2AA4(&reader)) != 0) {
            Param param;
            sub_0041789C(&param, info, 1, 1);
            Writer writer;
            sub_0040F594(&writer, sub_004107F0(), me, &param, 1, memory.p, size.value);
            sub_0040F510(&writer);
            sub_0014EA9C(&writer);
        }
    }
    sub_0040F7C4(&reader);
}
