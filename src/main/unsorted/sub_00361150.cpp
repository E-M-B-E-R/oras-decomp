// file: src/main/unsorted/sub_00361150__0x00361150.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x00361150 sub_00361150 set=fpreg
struct Unk_Heap;
struct Unk_Item;
struct Unk_003610B0 {
    u32 m_0;
    Unk_Heap* m_heap4;
    Unk_Heap* m_heap8;
    Unk_Item* m_itemC;
    Unk_Item* m_item10;
    bool m_14;
};
extern "C" void* sub_0012BCA4(u32 id);
extern "C" void sub_00361208(Unk_003610B0* object);
extern "C" Unk_Heap* sub_001120AC(void* parent, u32, u32, u32, u32);
extern "C" Unk_Item* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" Unk_Item* sub_00112090(Unk_Item* item, Unk_Heap* heap);
extern "C" void sub_00361150(Unk_003610B0* object, u32 a, u32 b, u32 c, u32 d) {
    void* parentA = sub_0012BCA4(0x16);
    void* parentB = sub_0012BCA4(0x17);
    sub_00361208(object);
    object->m_heap4 = sub_001120AC(parentA, a, b, 0, 0);
    object->m_heap8 = sub_001120AC(parentB, c, d, 0, 0);

    Unk_Item* item = sub_001235A8(0xC, object->m_heap4);
    if (item) {
        item = sub_00112090(item, object->m_heap4);
    }
    object->m_itemC = item;

    item = sub_001235A8(0xC, object->m_heap8);
    if (item) {
        item = sub_00112090(item, object->m_heap8);
    }
    object->m_item10 = item;
    object->m_14 = true;
}
