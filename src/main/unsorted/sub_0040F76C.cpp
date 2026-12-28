// file: src/main/unsorted/_ZN10t_0040F76CD0Ev__0x0040F76C.cpp
#include "types.h"
// All struct and member names are guesses.


//! 0x0040F76C _ZN10t_0040F76CD0Ev
struct Unk_Allocator {
    virtual void vf0();
    virtual void Free(void* memory);
};
struct Unk_Heap {
    Unk_Allocator* allocator;
};
class t_005DF664 {
public:
    Unk_Heap* m_heap;
    u32 m_external;
    u8 pad_C[8];
    void* m_buffer;
    u32 m_size;
    virtual ~t_005DF664() {
        FreeBuffer();
        m_buffer = 0;
        m_size = 0;
    }
    virtual void vf2();
    void FreeBuffer() {
        if (m_buffer != 0 && m_external == 0) {
            m_heap->allocator->Free(m_buffer);
        }
    }
};
class t_0040F76C : public t_005DF664 {
public:
    virtual ~t_0040F76C();
};
t_0040F76C::~t_0040F76C() {}
