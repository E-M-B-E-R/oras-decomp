// file: src/main/unsorted/_ZN10t_005E0ED8C1EPvj__0x0046B9DC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0046B9DC _ZN10t_005E0ED8C1EPvj
extern "C" void* sub_001235A8(u32 size, void* heap);
struct t_0012BFB8 {
    t_0012BFB8(void* heap);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return sub_001235A8(size, heap); }
    u8 unk_0[0xC];
};
class t_005E0ED8;
extern "C" void sub_0046B7C4(t_005E0ED8* self, void* heap, u32 kind);
class t_005E0ED8 {
public:
    t_005E0ED8(void* heap, u32 kind);
    virtual void Vf0();
    u8 pad_4[0x204];
    t_0012BFB8* m_208;
};
t_005E0ED8::t_005E0ED8(void* heap, u32 kind) {
    m_208 = new (heap) t_0012BFB8(heap);
    sub_0046B7C4(this, heap, kind);
}
