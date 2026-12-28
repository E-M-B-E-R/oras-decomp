// file: src/main/unsorted/_ZN2nn3nex22SecureConnectionClientD1Ev__0x0027CEC0.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0027CEC0 _ZN2nn3nex22SecureConnectionClientD1Ev
extern "C" void sub_00228D84();
extern "C" void sub_001609E0(void* memory);
class t_00229978 { public: virtual ~t_00229978(); u32 unk_4[16]; };  // nn::nex::ClientProtocol
class t_00226E30 {  // nn::nex::ServiceClient
public:
    virtual ~t_00226E30();
    static void operator delete(void* memory) { sub_001609E0(memory); }
    u32 unk_4[3];
};
namespace nn { namespace nex {
class SecureConnectionClient : public ::t_00226E30 {
public:
    virtual ~SecureConnectionClient();
    ::t_00229978 unk_10;
};
SecureConnectionClient::~SecureConnectionClient() {
    sub_00228D84();
}
}}
