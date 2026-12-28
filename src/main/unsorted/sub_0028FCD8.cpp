// file: src/main/unsorted/_ZN2nn3nex25NATTraversalRelayProtocolD0Ev__0x0028FCD8.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the game's type information has them.
//! 0x0028FCD8 _ZN2nn3nex25NATTraversalRelayProtocolD0Ev set=fpreg
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace nn { namespace nex {
class RootObject { public: static void operator delete(void* p); };
} }
class t_00233EFC : public nn::nex::RootObject {  // nn::nex::ServerProtocol
public:
    virtual ~t_00233EFC();
    u8 pad_4[0x3C];
};
class t_00229978 { public: ~t_00229978(); u32 unk_0; };  // nn::nex::ClientProtocol
namespace nn { namespace nex {
class NATTraversalRelayProtocol : public ::t_00233EFC {
public:
    virtual ~NATTraversalRelayProtocol();
    ::Unk_Owned* m_40;
    ::t_00229978 m_44;
};
NATTraversalRelayProtocol::~NATTraversalRelayProtocol() {
    if (m_40) {
        delete m_40;
        m_40 = 0;
    }
}
} }
