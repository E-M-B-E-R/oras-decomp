// file: src/main/unsorted/_ZN3gfl3grp3g3d8H3dModel4vf23EPKc__0x004CCFFC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004CCFFC _ZN3gfl3grp3g3d8H3dModel4vf23EPKc set=fpreg
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}

struct Unk_Holder { u8 pad_0[0x70]; Unk_Table table; };
namespace gfl { namespace grp { namespace g3d {
class H3dModel {
public:
    s32 vf23(const char* name);
    u8 pad_0[0x28];
    ::Unk_Holder* m_holder;
};
s32 H3dModel::vf23(const char* name) {
    if (name != 0) {
        u32 found = Find(&m_holder->table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
} } }
