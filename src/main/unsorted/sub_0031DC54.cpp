// file: src/main/unsorted/sub_0031DC54__0x0031DC54.cpp
// The same shape as 0x0031DB3C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0031DC54 sub_0031DC54 set=fpreg

struct Unk_Name {
    const char* text;
    u16 kind;
};
struct Unk_Names {
    u8 pad_0[0xC];
    Unk_Name** rows;
    u32 count;
};
struct Unk_Ids {
    u16* ids;
    u32 size;
};
struct Unk_Tree {
    u32 unk_0;
    u32 root;
};
struct Unk_Book {
    u8 pad_0[0x70];
    Unk_Tree tree;
};
extern "C" u32 sub_002FF220(const char* text);
extern "C" u32 sub_004B9FBC(u32* root, const char* text, u32 length);
static u32 Find(Unk_Tree* tree, const char* text) {
    const char* name = text;
    return sub_004B9FBC(&tree->root, name, sub_002FF220(text));
}
static void Put(Unk_Ids* out, u32 at, u16 id) {
    out->ids[at] = id;
}
extern "C" u32 sub_0031DC54(Unk_Ids* out, const Unk_Names* names, Unk_Book* book) {
    bool missing = false;
    bool any = false;
    if (names->count > out->size) {
        return 0x80000001;
    }
    u32 i;
    for (i = 0; i < names->count; i++) {
        const Unk_Name* name = names->rows[i];
        if (name->kind == 0x30) {
            u16* ids = out->ids;
 ids[i] = 0;
            any = true;
        } else {
            u32 id = Find(&book->tree, name->text);
            if (id == 0xFFFF) {
                out->ids[i] = 0xFFFF;
                missing = true;
            } else {
                out->ids[i] = id;
                any = true;
            }
        }
    }
    i = names->count;
    while (i < out->size) {
        u32 at = i++;
        Put(out, at, 0xFFFF);
    }
    if (!any) {
        return 0x80008000;
    }
    return missing ? 0x4000 : 0;
}
