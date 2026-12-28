// file: src/main/unsorted/_ZN2nn3nex11SessionInfoD0Ev__0x0020B438.cpp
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
namespace nn {
namespace nex {
class _DS_SessionInfo : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DS_SessionInfo();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class SessionInfo : public ::nn::nex::_DS_SessionInfo {
public:
    virtual ~SessionInfo();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0020B438 _ZN2nn3nex11SessionInfoD0Ev
SessionInfo::~SessionInfo() {
}
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
inline _DS_SessionInfo::~_DS_SessionInfo() {}
}  // namespace nex
}  // namespace nn
