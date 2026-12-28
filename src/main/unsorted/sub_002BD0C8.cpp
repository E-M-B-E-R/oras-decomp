// file: src/main/unsorted/_ZN2nn3pia5local17NexVirtualNetworkD1Ev__0x002BD0C8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x002BD0C8 _ZN2nn3pia5local17NexVirtualNetworkD1Ev
extern "C" void sub_002068F4(u32 value);
extern "C" void sub_002C0EC0(void* object);
extern "C" void* data_0061E0B8;
class t_00205618 { public: ~t_00205618(); u32 unk_0[26]; };  // nn::nex::StationURL
namespace nn { namespace pia { namespace local {
class NexVirtualNetwork {
public:
    virtual ~NexVirtualNetwork();
    u32 unk_4[2];
    ::t_00205618 unk_C;
    ::t_00205618 unk_74;
};
NexVirtualNetwork::~NexVirtualNetwork() {
    sub_002068F4(1);
    sub_002C0EC0(data_0061E0B8);
}
}}}
