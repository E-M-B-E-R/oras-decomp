// file: src/main/unsorted/_ZN2nn3nex9OperationD0Ev__0x002B059C.cpp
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
class Operation : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~Operation();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x002B059C _ZN2nn3nex9OperationD0Ev
Operation::~Operation() {
}
}  // namespace nex
}  // namespace nn
