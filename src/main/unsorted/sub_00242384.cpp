// file: src/main/unsorted/_ZN2nn3nex15_DS_StationInfoD0Ev__0x00242384.cpp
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
class _DS_StationInfo : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DS_StationInfo();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00242384 _ZN2nn3nex15_DS_StationInfoD0Ev
_DS_StationInfo::~_DS_StationInfo() {
}
}  // namespace nex
}  // namespace nn
