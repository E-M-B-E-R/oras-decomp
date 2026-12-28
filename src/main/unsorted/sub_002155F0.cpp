// file: src/main/unsorted/_ZN2nn3nex12SecureStreamD0Ev__0x002155F0.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x002155F0 _ZN2nn3nex12SecureStreamD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* p); };
} }
class t_0028A1D4 : public nn::nex::RootObject {  // nn::nex::ConnectionOrientedStream
public:
    virtual ~t_0028A1D4();
    u8 pad_4[0x14];
};
namespace nn { namespace nex {
class SecureStream : public ::t_0028A1D4 {
public:
    virtual ~SecureStream();
    ::Unk_Owned* m_18;
    ::Unk_Owned* m_1C;
};
SecureStream::~SecureStream() {
    delete m_1C;
    delete m_18;
}
} }
