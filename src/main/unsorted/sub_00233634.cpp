// file: src/main/unsorted/_ZN2nn3nex14PRUDPMessageV1D1Ev__0x00233634.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class MutexPrimitive : public RootObject {
public:
    virtual ~MutexPrimitive() {}
    ::Unk_DestructibleMember m_lock;
};
class CriticalSection : public RootObject {
public:
    virtual ~CriticalSection() {}
    MutexPrimitive m_mutex;
};
class PRUDPMessageV1 : public RootObject {
public:
    virtual ~PRUDPMessageV1();
    u8 pad_4[0x9CC];
    CriticalSection m_lock;
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00233634 _ZN2nn3nex14PRUDPMessageV1D1Ev
PRUDPMessageV1::~PRUDPMessageV1() {
}
}  // namespace nex
}  // namespace nn
