// file: src/main/unsorted/_ZN3gfl3snd9SoundHeapD0Ev__0x003A597C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x003A597C _ZN3gfl3snd9SoundHeapD0Ev set=fpreg
extern "C" void sub_00139DA4(void* memory);
class t_00337158 { public: ~t_00337158(); u32 unk_0[4]; };
extern "C" void sub_00337038(t_00337158* heap);
namespace gfl { namespace snd {
class SoundHeap {
public:
    virtual ~SoundHeap();
    void* m_memory;
    u32 unk_8;
    ::t_00337158 m_heap;
};
SoundHeap::~SoundHeap() {
    sub_00337038(&m_heap);
    sub_00139DA4(m_memory);
}
} }
