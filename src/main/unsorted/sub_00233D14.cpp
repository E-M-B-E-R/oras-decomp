// file: src/main/unsorted/_ZN2nn3nex14SecureEndPointD0Ev__0x00233D14.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
class t_002AE328 : public ::nn::nex::RootObject {
public:
    virtual ~t_002AE328();
};
namespace nn {
namespace nex {
class SecureEndPoint : public ::t_002AE328 {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~SecureEndPoint();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00233D14 _ZN2nn3nex14SecureEndPointD0Ev
SecureEndPoint::~SecureEndPoint() {
}
}  // namespace nex
}  // namespace nn
