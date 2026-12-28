// file: src/main/unsorted/sub_001F5F0C__0x001F5F0C.cpp
// The same shape as 0x001F5CCC with other constants or offsets; type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
u32 sub_001003E8(const u16* text);
}

//! 0x001F5F0C sub_001F5F0C
struct Unk_Path {
    Unk_Path(const u16* name) : kind(4), text(name), size((sub_001003E8(name) + 1) * 2) {}
    u32 kind;
    const u16* text;
    u32 size;
};
struct Unk_Archive {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void more3();
    virtual void more4();
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(const Unk_Path& path);
};
extern "C" Unk_Archive* sub_00143DC8(const u16* name);
static const u16* Skip(const u16* name) {
    while (*name++ != ':') {
    }
    return name;
}
extern "C" u32 sub_001F5F0C(const u16* name) {
    Unk_Archive* archive = sub_00143DC8(name);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf2(Unk_Path(Skip(name)));
}
