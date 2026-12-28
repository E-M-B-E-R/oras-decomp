// file: src/main/unsorted/_ZN2nn3nex11NotDOFilterD0Ev__0x00207A88.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
class t_0024FB14 : public ::nn::nex::RootObject {
public:
    virtual ~t_0024FB14();
};
namespace nn {
namespace nex {
class NotDOFilter : public ::t_0024FB14 {
public:
    u8 pad_4[0x8];
    ::Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~NotDOFilter();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00207A88 _ZN2nn3nex11NotDOFilterD0Ev set=fpreg
NotDOFilter::~NotDOFilter() {
    if (m_C) {
        delete m_C;
        m_C = 0;
    }
}
}  // namespace nex
}  // namespace nn
