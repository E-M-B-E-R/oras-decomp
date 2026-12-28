// file: src/main/unsorted/_ZN2nn3nex17CTRHttpConnection5Send3Ejj__0x00252308.cpp
#include "types.h"
// every struct name and field name here is a guess
typedef unsigned long long u64;
struct Unk_Mutex { u32 unk_0[3]; };
struct Unk_Result { u32 unk_0[3]; };
extern "C" void sub_0017E9BC(Unk_Mutex* mutex);
extern "C" void sub_0017EA10(Unk_Mutex* mutex);
extern "C" u32 sub_002CC80C(void* self, u32 a1, u32 a2);
extern "C" Unk_Result sub_00252540(u32 value);
struct Unk_Lock {
    Unk_Lock(Unk_Mutex* mutex) : m_mutex(mutex), m_locked(true) { Enter(); }
    void Enter() { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() { Leave(); }
    void Leave() { if (m_locked) { sub_0017EA10(m_mutex); } }
    Unk_Mutex* m_mutex;
    bool m_locked;
};
namespace nn {
namespace nex {
class CTRHttpConnection {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual ::Unk_Result Send3(u32 a1, u32 a2);
    u8 pad_4[0x34];
    u8 unk_38[0x1024];
    ::Unk_Mutex m_mutex;
};
//! 0x00252308 _ZN2nn3nex17CTRHttpConnection5Send3Ejj
::Unk_Result CTRHttpConnection::Send3(u32 a1, u32 a2) {
    ::Unk_Lock lock(&m_mutex);
    return sub_00252540(sub_002CC80C(unk_38, a1, a2));
}
}  // namespace nex
}  // namespace nn
