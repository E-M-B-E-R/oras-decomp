// file: src/main/unsorted/_ZN2nn3nex17CTRHttpConnection4vf19Ejjj__0x00251970.cpp
#include "types.h"
//! 0x00251970 _ZN2nn3nex17CTRHttpConnection4vf19Ejjj set=fpreg
// every struct name and field name here is a guess
struct Unk_HttpMutex { u32 unk_0[3]; };
struct Unk_Result { u32 unk_0[3]; };
extern "C" void sub_0017E9BC(Unk_HttpMutex* mutex);
extern "C" void sub_0017EA10(Unk_HttpMutex* mutex);
extern "C" u32 sub_002CC964(void* self, u32 a1, u32 a2, u32 a3);
extern "C" Unk_Result sub_00252540(u32 value);
struct Unk_Lock {
    Unk_Lock(Unk_HttpMutex* mutex) : m_mutex(mutex), m_locked(true) { Enter(); }
    void Enter() { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() { Leave(); }
    void Leave() { if (m_locked) { sub_0017EA10(m_mutex); } }
    Unk_HttpMutex* m_mutex;
    bool m_locked;
};
namespace nn {
namespace nex {
class CTRHttpConnection {
public:
    virtual ::Unk_Result vf19(u32 a1, u32 a2, u32 a3);
    u8 pad_4[0x34];
    u8 unk_38[0x1024];
    ::Unk_HttpMutex m_mutex;
};
::Unk_Result CTRHttpConnection::vf19(u32 a1, u32 a2, u32 a3) {
    ::Unk_Lock lock(&m_mutex);
    return sub_00252540(sub_002CC964(unk_38, a1, a2, a3));
}
}
}
