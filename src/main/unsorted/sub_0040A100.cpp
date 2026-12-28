// file: src/main/unsorted/_ZN10t_0040A100D0Ev__0x0040A100.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0040A100 _ZN10t_0040A100D0Ev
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
class t_0040A100 : public t_005DF750 {
public:
    virtual ~t_0040A100();
};
t_0040A100::~t_0040A100() {}
