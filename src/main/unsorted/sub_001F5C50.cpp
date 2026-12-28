// file: src/main/unsorted/sub_001F5C50__0x001F5C50.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x001F5C50 sub_001F5C50
extern "C" u32 sub_001003E8(const u16* text);
struct Unk_Path {
    Unk_Path(const u16* name) : kind(4), text(name), size((sub_001003E8(name) + 1) * 2) {}
    u32 kind;
    const u16* text;
    u32 size;
};
struct Unk_Archive {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6(const Unk_Path& path, unsigned long long size);
};
extern "C" Unk_Archive* sub_00143DC8(const u16* name);
static const u16* Skip(const u16* name) {
    while (*name++ != ':') {
    }
    return name;
}
extern "C" u32 sub_001F5C50(const u16* name, unsigned long long size) {
    Unk_Archive* archive = sub_00143DC8(name);
    if (archive == 0) {
        return 0xC8804465;
    }
    return archive->vf6(Unk_Path(Skip(name)), size);
}
