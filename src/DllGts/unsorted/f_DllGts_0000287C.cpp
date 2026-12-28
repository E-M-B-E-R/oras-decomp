// file: src/main/unsorted/_ZN6netapp3gts11GtsPaneListD0Ev__DllGts_0x0000287C.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllGts:0x0000287C _ZN6netapp3gts11GtsPaneListD0Ev set=fpreg
class t_DllGts_0000024C {
public:
    ~t_DllGts_0000024C();
};
namespace netapp {
namespace gts {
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
}
}
