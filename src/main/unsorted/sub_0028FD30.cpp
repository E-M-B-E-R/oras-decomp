// file: src/main/unsorted/_ZN2nn3nex25NATTraversalRelayProtocolD1Ev__0x0028FD30.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0028FD30 _ZN2nn3nex25NATTraversalRelayProtocolD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_00229978 { public: virtual ~t_00229978(); u32 unk_4[16]; };  // nn::nex::ClientProtocol
class t_00233EFC { public: virtual ~t_00233EFC(); u32 unk_4[15]; };  // nn::nex::ServerProtocol
namespace nn { namespace nex {
class NATTraversalRelayProtocol : public ::t_00233EFC {
public:
    virtual ~NATTraversalRelayProtocol();
    ::Unk_Owned* m_40;
    ::t_00229978 m_44;
};
NATTraversalRelayProtocol::~NATTraversalRelayProtocol() {
    if (m_40 != 0) {
        delete m_40;
        m_40 = 0;
    }
}
}}
