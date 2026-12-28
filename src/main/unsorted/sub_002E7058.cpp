// file: src/main/unsorted/_ZN2nw2ut9FrameHeapD0Ev__0x002E7058.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"

namespace nw {
namespace ut {
class HeapBase {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~HeapBase();
};
}  // namespace ut
}  // namespace nw
namespace nw {
namespace ut {
class FrameHeap : public ::nw::ut::HeapBase {
public:
    virtual ~FrameHeap();
};
}  // namespace ut
}  // namespace nw
namespace nw {
namespace ut {
//! 0x002E7058 _ZN2nw2ut9FrameHeapD0Ev
FrameHeap::~FrameHeap() {
}
}  // namespace ut
}  // namespace nw
namespace nw {
namespace ut {
inline HeapBase::~HeapBase() {}
}  // namespace ut
}  // namespace nw
