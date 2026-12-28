// file: src/main/unsorted/_ZN2nn3nex16JobWaitForProbesD0Ev__0x0024CC98.cpp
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
class Job : public ::nn::nex::RootObject {
public:
    virtual ~Job();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class JobWaitForProbes : public ::nn::nex::Job {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~JobWaitForProbes();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0024CC98 _ZN2nn3nex16JobWaitForProbesD0Ev
JobWaitForProbes::~JobWaitForProbes() {
}
}  // namespace nex
}  // namespace nn
