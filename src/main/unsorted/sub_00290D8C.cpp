// file: src/main/unsorted/_ZN2nn3nex26JobExecuteDelayedOperationD0Ev__0x00290D8C.cpp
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
class t_0029F768 : public ::nn::nex::RootObject {
public:
    virtual ~t_0029F768();
};
namespace nn {
namespace nex {
class JobExecuteDelayedOperation : public ::t_0029F768 {
public:
    u8 pad_4[0x38];
    ::Unk_Owned* m_3C;  // a guess: its type from the destructor
    virtual ~JobExecuteDelayedOperation();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00290D8C _ZN2nn3nex26JobExecuteDelayedOperationD0Ev set=fpreg
JobExecuteDelayedOperation::~JobExecuteDelayedOperation() {
    if (m_3C) {
        delete m_3C;
        m_3C = 0;
    }
}
}  // namespace nex
}  // namespace nn
