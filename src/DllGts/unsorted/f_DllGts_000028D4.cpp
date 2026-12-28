// file: src/main/unsorted/_ZN6netapp3gts11GtsPaneListD1Ev__DllGts_0x000028D4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllGts:0x000028D4 _ZN6netapp3gts11GtsPaneListD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_DllGts_0000024C { public: ~t_DllGts_0000024C(); };
namespace netapp { namespace gts {
class GtsPaneList {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual ~GtsPaneList();
    ::t_DllGts_0000024C* m_4;
    u8 pad_8[0x1C];
    ::Unk_Owned* m_24;
};
GtsPaneList::~GtsPaneList() {
    delete m_24;
    delete m_4;
}
} }
