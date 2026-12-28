// file: src/main/unsorted/_ZN6gflnet3nex16NexMessageClientD0Ev__0x00422A00.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x00422A00 _ZN6gflnet3nex16NexMessageClientD0Ev
extern "C" void sub_0016995C(void* client);
extern "C" void sub_001609E0(void* memory);
class t_00294B7C {
public:
    virtual ~t_00294B7C();
    static void operator delete(void* memory) { sub_001609E0(memory); }
};
namespace gflnet { namespace nex {
class NexMessageClient : public ::t_00294B7C {
public:
    virtual ~NexMessageClient();
};
NexMessageClient::~NexMessageClient() {
    sub_0016995C(this);
}
}}
