// file: src/main/unsorted/_ZN3gfl4heap11CTRUnitHeapD1Ev__0x003A9F4C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003A9F4C _ZN3gfl4heap11CTRUnitHeapD1Ev
namespace gfl { namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase() { m_18 = -1; }
    s32 unk_4[5];
    s32 m_18;
};
class CTRUnitHeap : public GflHeapBase {
public:
    virtual ~CTRUnitHeap();
};
CTRUnitHeap::~CTRUnitHeap() {}
} }
