// file: src/main/unsorted/_ZN2nn3nex18JobTerminateDOCoreD0Ev__0x0025E934.cpp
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
class t_00240CC4 : public ::nn::nex::RootObject {
public:
    virtual ~t_00240CC4();
};
namespace nn {
namespace nex {
class JobTerminateDOCore : public ::t_00240CC4 {
public:
    u8 pad_4[0x70];
    ::Unk_Owned* m_74;  // a guess: its type from the destructor
    virtual ~JobTerminateDOCore();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0025E934 _ZN2nn3nex18JobTerminateDOCoreD0Ev set=fpreg
JobTerminateDOCore::~JobTerminateDOCore() {
    if (m_74) {
        delete m_74;
        m_74 = 0;
    }
}
}  // namespace nex
}  // namespace nn
