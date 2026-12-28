// file: src/main/unsorted/sub_0046CC04__0x0046CC04.cpp
// The same code as 0x0046C800, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0046CC04 sub_0046CC04 set=fpreg
struct Unk_MemberKey {
    u16 species;
    u8 form;
    u8 sex;
    u8 rare;
    u8 flag;
    u32 seed;
};
struct Unk_LoadRequest {
    u32 unk_0;
    u32 kind;
};
extern "C" void* sub_0046C338(void* owner, u32 kind);
extern "C" u32 sub_00153310(const void* member);
extern "C" u32 sub_001532D8(const void* member);
extern "C" u32 sub_0012FD84(const void* member);
extern "C" u32 sub_00168F1C(const void* member);
extern "C" u32 sub_004D3024(const void* member, u32 kind);
extern "C" u32 sub_0013F928(const void* member);
extern "C" void sub_004713FC(void* made, const Unk_MemberKey* key, const Unk_LoadRequest* request, u32 unk, u32 scale, void* owner);
extern "C" void* sub_0046CC04(void* owner, const void* member, const Unk_LoadRequest* request, u32 unk, u32 scale) {
    void* made = sub_0046C338(owner, request->kind);
    Unk_MemberKey key;
    key.species = sub_00153310(member);
    key.form = sub_001532D8(member);
    key.sex = sub_0012FD84(member);
    key.rare = sub_00168F1C(member);
    key.flag = sub_004D3024(member, 2);
    key.seed = sub_0013F928(member);
    sub_004713FC(made, &key, request, unk, scale, owner);
    return made;
}
