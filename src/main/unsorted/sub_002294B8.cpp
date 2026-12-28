// file: src/main/unsorted/_ZN2nn3nex14BundlingPolicy8FlushJobD0Ev__0x002294B8.cpp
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
class BundlingPolicy {
public:
class FlushJob : public ::nn::nex::Job {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~FlushJob();
};
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x002294B8 _ZN2nn3nex14BundlingPolicy8FlushJobD0Ev
BundlingPolicy::FlushJob::~FlushJob() {
}
}  // namespace nex
}  // namespace nn
