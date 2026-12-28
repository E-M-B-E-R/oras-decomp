// file: src/main/unsorted/_ZN2nn3nex27CallProtocolMethodOperationD0Ev__0x002931E8.cpp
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
class CallProtocolMethodOperation : public ::nn::nex::Operation {
public:
    virtual ~CallProtocolMethodOperation();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x002931E8 _ZN2nn3nex27CallProtocolMethodOperationD0Ev
CallProtocolMethodOperation::~CallProtocolMethodOperation() {
}
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
inline Operation::~Operation() {}
}  // namespace nex
}  // namespace nn
