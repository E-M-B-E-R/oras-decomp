// file: src/main/unsorted/sub_001F5FE4__0x001F5FE4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x001F5FE4 sub_001F5FE4
struct Unk_Path {
    u32 type; const u16* text; u32 size;
    Unk_Path(const u16* name);
};
class Unk_Archive { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual u32 Rename(const Unk_Path& from, const Unk_Path& to); };
extern "C" Unk_Archive* sub_00143DC8(const u16* name);
extern "C" u32 sub_001003E8(const u16* text);
static const u16* Skip(const u16* name) { while (*name++ != ':') { } return name; }
inline Unk_Path::Unk_Path(const u16* name) : type(4), text(name), size((sub_001003E8(name) + 1) * 2) { }
extern "C" u32 sub_001F5FE4(const u16* from, const u16* to) {
    Unk_Archive* archive = sub_00143DC8(from);
    Unk_Archive* other = sub_00143DC8(to);
    if (archive == 0 || other == 0) {
        return 0xC8804465;
    }
    if (archive != other) {
        return 0xE0C046F8;
    }
    return archive->Rename(Unk_Path(Skip(from)), Unk_Path(Skip(to)));
}
