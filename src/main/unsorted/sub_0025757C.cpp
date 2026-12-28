// file: src/main/unsorted/_ZN2nn3nex17MatchMakingClientD1Ev__0x0025757C.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x0025757C _ZN2nn3nex17MatchMakingClientD1Ev
extern "C" void sub_00266BA0();
class t_00229978 { public: virtual ~t_00229978(); u32 unk_4[16]; };  // nn::nex::ClientProtocol
class t_00226E30 { public: virtual ~t_00226E30(); u32 unk_4[3]; };  // nn::nex::ServiceClient
namespace nn { namespace nex {
class MatchMakingClient : public ::t_00226E30 {
public:
    virtual ~MatchMakingClient();
    ::t_00229978 unk_10;
    ::t_00229978 unk_54;
};
MatchMakingClient::~MatchMakingClient() {
    sub_00266BA0();
}
}}
