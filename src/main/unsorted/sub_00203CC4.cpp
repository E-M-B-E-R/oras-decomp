// file: src/main/unsorted/_ZN2nn3nex10OrDOFilterD0Ev__0x00203CC4.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! 0x00203CC4 _ZN2nn3nex10OrDOFilterD0Ev set=fpreg
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
class RefCountedObject : public RootObject {
public:
    virtual ~RefCountedObject();
    u32 unk_4[2];
};
class OrDOFilter : public RefCountedObject {
public:
    virtual ~OrDOFilter();
    ::Unk_Owned* m_first;
    ::Unk_Owned* m_second;
};
OrDOFilter::~OrDOFilter() {
    if (m_first != 0) {
        delete m_first;
        m_first = 0;
    }
    SafeDelete(m_second);
}
}
}
