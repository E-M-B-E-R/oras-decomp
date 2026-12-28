// file: src/main/unsorted/_ZN2nn3nex25RendezVousLogoutOperationD0Ev__0x0028FF5C.cpp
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
class RendezVousOperation : public ::nn::nex::Operation {
public:
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class RendezVousLogoutOperation : public ::nn::nex::RendezVousOperation {
public:
    virtual ~RendezVousLogoutOperation();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0028FF5C _ZN2nn3nex25RendezVousLogoutOperationD0Ev
RendezVousLogoutOperation::~RendezVousLogoutOperation() {
}
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
inline Operation::~Operation() {}
}  // namespace nex
}  // namespace nn
