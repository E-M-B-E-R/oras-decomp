// file: src/main/unsorted/_ZN2nn3nex15_DO_DefaultCellD0Ev__0x0024204C.cpp
// Class names are from the game's type information; other names are guesses.
#include "Unk_DestructibleMember.h"

void sub_00258274(void* p);  // a guess: gives the object's memory back
class t_002A35D8 {
public:
    static void operator delete(void* p) { sub_00258274(p); }
    virtual ~t_002A35D8();
};
namespace nn {
namespace nex {
class _DO_DefaultCell : public ::t_002A35D8 {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~_DO_DefaultCell();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0024204C _ZN2nn3nex15_DO_DefaultCellD0Ev
_DO_DefaultCell::~_DO_DefaultCell() {
}
}  // namespace nex
}  // namespace nn
