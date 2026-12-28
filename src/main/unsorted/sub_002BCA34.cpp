// file: src/main/unsorted/_ZN2nn3pia5local14UdsEventThreadD0Ev__0x002BCA34.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void sub_002C2298(void*);
class t_003BBDD8 {
public:
    static void operator delete(void* p) { sub_002C2298(p); }
    virtual ~t_003BBDD8();
};
namespace nn {
namespace pia {
namespace local {
class UdsEventThread : public ::t_003BBDD8 {
public:
    u8 pad_4[0x84];
    void* m_88;
    virtual ~UdsEventThread();
};
}  // namespace local
}  // namespace pia
}  // namespace nn
namespace nn {
namespace pia {
namespace local {
//! 0x002BCA34 _ZN2nn3pia5local14UdsEventThreadD0Ev
UdsEventThread::~UdsEventThread() {
    m_88 = 0;
}
}  // namespace local
}  // namespace pia
}  // namespace nn
