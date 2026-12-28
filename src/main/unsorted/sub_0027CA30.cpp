// file: src/main/unsorted/_ZN2nn3nex22MatchOperationTriggersD0Ev__0x0027CA30.cpp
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
class MatchOperationTriggers : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~MatchOperationTriggers();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0027CA30 _ZN2nn3nex22MatchOperationTriggersD0Ev
MatchOperationTriggers::~MatchOperationTriggers() {
}
}  // namespace nex
}  // namespace nn
