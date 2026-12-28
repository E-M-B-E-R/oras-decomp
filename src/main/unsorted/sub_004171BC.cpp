// file: src/main/unsorted/_ZN10t_004171BCD0Ev__0x004171BC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x004171BC _ZN10t_004171BCD0Ev
struct Unk_Allocator { virtual void vf0(); virtual void Free(void* memory); };
extern "C" Unk_Allocator** sub_0040B000();
extern "C" void sub_002FFAAC(void* memory);
class t_005DF750 {
public:
    u8 pad_4[0x18];
    void* m_buffer;
    virtual ~t_005DF750() { (*sub_0040B000())->Free(m_buffer); }
    void operator delete(void* memory) { sub_002FFAAC(memory); }
};
class t_004171BC : public t_005DF750 {
public:
    virtual ~t_004171BC();
};
t_004171BC::~t_004171BC() {}
