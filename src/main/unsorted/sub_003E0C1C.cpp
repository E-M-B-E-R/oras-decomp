// file: src/main/unsorted/sub_003E0C1C__0x003E0C1C.cpp
#include "types.h"
// names are guesses
typedef unsigned long long Unk_Id64;
struct Unk_PairInfo { u32 first; u32 pad; Unk_Id64 host; };
struct Unk_MemberInfo { u32 a; u32 b; Unk_Id64 id; };
class Unk_PairSource {
public:
    virtual Unk_PairInfo GetInfo();
    virtual Unk_MemberInfo GetMember(u32 at);
    virtual u32 GetCount();
    virtual void vf3();
    virtual u32 GetSecond();
    virtual u32 GetKind();
};
struct Unk_PairRoot { u8 pad[0x194]; Unk_PairSource* own; Unk_PairSource* other; };
struct Unk_PairArg { u8 pad[0x1c]; Unk_PairRoot* root; u8 pad20[0x18]; void* net; };
class t_0043964C;
struct Unk_PairSelf { u8 pad[0x1c]; void* heap; u8 kind; u8 host; u8 pad22[0x112]; t_0043964C* manager; };
extern "C" {
void sub_0011F074(u32, u32, u32);
void* sub_001235A8(u32, void*);
void* sub_0016BD98(void*, Unk_PairInfo*);
void* sub_0014EA9C(void*);
void sub_00438DD4(void*, u32, u32);
void sub_00439554(void*, void*, Unk_Id64*, u32, u32);
void* sub_0012BA8C();
void sub_0041B5B0(void*, void*);
}
class t_0043964C {
public:
    t_0043964C(u32 host, u32 kind);
    void* operator new(unsigned int size, void* heap) throw() { return sub_001235A8(size, heap); }
    u8 pad[0x118];
};
//! 0x003E0C1C sub_003E0C1C set=fpreg
static inline Unk_PairSource* Pick2(Unk_PairSelf* me, Unk_PairRoot* root) {
    Unk_PairSource* source = 0;
    if (me->kind == 0) {
        source = root->own;
    } else if (me->kind == 1) {
        source = root->other;
    }
    return source;
}
extern "C" void sub_003E0C1C(Unk_PairSelf* me, Unk_PairArg* arg) {
    Unk_PairSource* source = Pick2(me, arg->root);
    if (source == 0) {
        sub_0011F074(0, 0, 0);
    }
    if (!me->host) {
        me->manager = new (me->heap) t_0043964C(0, source->GetKind());
    } else {
        me->manager = new (me->heap) t_0043964C(1, source->GetKind());
    }
    Unk_PairInfo info = source->GetInfo();
    void* session = sub_0016BD98(sub_0014EA9C(arg->net), &info);
    Unk_Id64 ids[3];
    for (u32 i = 0; i < source->GetCount(); i++) {
        ids[i] = source->GetMember(i).id;
    }
    if (source->GetKind() != 0) {
        sub_00438DD4(me->manager, info.first, source->GetSecond());
    }
    void* none = 0;
    if (session != 0) {
        sub_00439554(me->manager, session, ids, source->GetCount(), 0);
    } else {
        sub_00439554(me->manager, none, &info.host, source->GetCount(), 0);
    }
    sub_0041B5B0(sub_0012BA8C(), me->manager);
}
