// file: src/main/unsorted/_ZN2nn3nex11DefaultCellD1Ev__0x0020624C.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"


class t_002A35D8 {
public:
    virtual ~t_002A35D8();
};
namespace nn {
namespace nex {
class _DO_DefaultCell : public ::t_002A35D8 {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DO_DefaultCell() {}
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class DefaultCell : public ::nn::nex::_DO_DefaultCell {
public:
    virtual ~DefaultCell();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0020624C _ZN2nn3nex11DefaultCellD1Ev
DefaultCell::~DefaultCell() {
}
}  // namespace nex
}  // namespace nn
