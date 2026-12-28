// file: src/main/unsorted/_ZN2nn3nex22JobCallContextCallbackD1Ev__0x0027BA44.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x0027BA44 _ZN2nn3nex22JobCallContextCallbackD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace nn { namespace nex {
class RefCountedObject {
public:
    virtual ~RefCountedObject() { SetCount(0); }
    void SetCount(u32 count) { m_count = count; }
    u32 m_count;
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
