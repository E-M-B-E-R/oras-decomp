// file: src/main/unsorted/_ZN2nn3nex27ClientProtocolRequestBroker4vf11Et__0x00293300.cpp
#include "nn/nex/MemAllocator.h"

// The client's side of NEX's remote calls: the calls in progress, by their 16-bit id. The class name
// is from the game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

extern "C" void* sub_0017F058();  // the holder of NEX's core object; the core is at +0xc

// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);  // 0x001736A0
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();

    bool m_held;
    void* m_mutex;
};

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn

//! 0x00293300 _ZN2nn3nex27ClientProtocolRequestBroker4vf11Et set=fpreg
namespace nn { namespace nex {
struct Unk_Core { u8 unk_0[0x58]; u32 m_mutex; };
struct Unk_CoreHolder { u8 unk_0[0xc]; Unk_Core* m_core; };
inline Unk_Core* GetCore() {
    Unk_CoreHolder* holder = static_cast<Unk_CoreHolder*>(sub_0017F058());
    if (holder) {
        return holder->m_core;
    }
    return 0;
}
class Unk_ProtocolCall;
class ClientProtocolRequestBroker {
public:
    virtual ~ClientProtocolRequestBroker();
    Unk_ProtocolCall* vf11(u16 id);
    typedef qMap<u16, Unk_ProtocolCall*> CallMap;
    u8 unk_4[0x5c];
    CallMap m_calls;
};
Unk_ProtocolCall* ClientProtocolRequestBroker::vf11(u16 id) {
    Unk_Core* core = GetCore();
    Unk_main_vtable_005DAC48 lock(&core->m_mutex);
    CallMap::iterator it = m_calls.find(id);
    CallMap::iterator end = m_calls.end();
    if (it == end) {
        return 0;
    }
    return it->second;
}
}}
