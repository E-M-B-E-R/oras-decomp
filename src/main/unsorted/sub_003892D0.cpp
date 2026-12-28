// file: src/main/unsorted/sub_003892D0__0x003892D0.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! 0x003892D0 sub_003892D0
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

class Unk_Resource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Close();
};
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_003A00AC(void* node);
static void SafeFree(void*& memory) {
    if (memory != 0) {
        sub_002FFAAC(memory);
        memory = 0;
    }
}
static void SafeClose(Unk_Resource*& resource) {
    if (resource != 0) {
        resource->Close();
        resource = 0;
    }
}
struct Unk_Model {
    u8 pad_0[0x84];
    u32 unk_84;
    u32 unk_88;
    u32 unk_8C;
    Unk_Owned* unk_90;
    u8 unk_94;
    u8 unk_95;
    u8 unk_96;
    u8 unk_97;
    u32 unk_98;
    void* unk_9C;
    void* unk_A0;
    Unk_Resource* unk_A4;
    Unk_Resource* unk_A8;
    void* unk_AC;
};
extern "C" void sub_003892D0(Unk_Model* me) {
    SafeFree(me->unk_AC);
    SafeClose(me->unk_A8);
    SafeClose(me->unk_A4);
    SafeFree(me->unk_A0);
    SafeFree(me->unk_9C);
    SafeDelete(me->unk_90);
    me->unk_94 = 0;
    me->unk_95 = 0;
    me->unk_96 = 0;
    me->unk_97 = 0;
    me->unk_84 = 0;
    me->unk_88 = 0;
    me->unk_8C = 0;
    me->unk_98 = 0;
    sub_003A00AC(me);
}
