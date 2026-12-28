// file: src/main/unsorted/_ZN2nn3nex22JobCallContextCallbackD0Ev__0x0027B9DC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0027B9DC _ZN2nn3nex22JobCallContextCallbackD0Ev set=fpreg
extern "C" void sub_0030182C(void* memory);
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_BlockHeader { void (*m_free)(Unk_BlockHeader* block); u32 m_size; };
namespace nn { namespace nex {
class RefCountedObject {
public:
    virtual ~RefCountedObject() { SetCount(0); }
    void SetCount(u32 count) { m_4 = count; }
    static void operator delete(void* p) {
        ::Unk_BlockHeader* block = (Unk_BlockHeader*)p - 1;
        if (block->m_free) {
            block->m_free(block);
        } else {
            sub_0030182C(block);
        }
    }
    u32 m_4;
};
class JobCallContextCallback : public RefCountedObject {
public:
    virtual ~JobCallContextCallback();
    u8 pad_8[0x68];
    ::Unk_Owned* m_70;
};
JobCallContextCallback::~JobCallContextCallback() {
    delete m_70;
}
} }
