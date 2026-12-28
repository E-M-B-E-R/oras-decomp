// file: src/main/unsorted/_ZN2nn3nex24GlobalDiscoveryExtensionD0Ev__0x0028A480.cpp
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
class t_00241490 : public ::nn::nex::RootObject {
public:
    virtual ~t_00241490();
};
namespace nn {
namespace nex {
class GlobalDiscoveryExtension : public ::t_00241490 {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~GlobalDiscoveryExtension();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0028A480 _ZN2nn3nex24GlobalDiscoveryExtensionD0Ev
GlobalDiscoveryExtension::~GlobalDiscoveryExtension() {
}
}  // namespace nex
}  // namespace nn
