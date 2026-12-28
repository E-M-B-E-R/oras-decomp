// file: src/main/unsorted/_ZN2nn3nex14MatchOperationD0Ev__0x0022D2D8.cpp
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
class DupSpaceOperation : public ::nn::nex::Operation {
public:
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class MatchOperation : public ::nn::nex::DupSpaceOperation {
public:
    virtual ~MatchOperation();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0022D2D8 _ZN2nn3nex14MatchOperationD0Ev
MatchOperation::~MatchOperation() {
}
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
inline Operation::~Operation() {}
}  // namespace nex
}  // namespace nn
