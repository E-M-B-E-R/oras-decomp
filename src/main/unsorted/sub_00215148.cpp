// file: src/main/unsorted/sub_00215148__0x00215148.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00215148 sub_00215148 set=fpreg
class t_002AE2B0 { public: t_002AE2B0(void* stream, u32 a2); virtual ~t_002AE2B0(); u8 pad_4[0x8C]; };
extern "C" void* sub_0018490C(u32 size);
struct Unk_List { u32 a, b; void* c; Unk_List() { Clear(); } void Clear() { c = 0; a = 0; b = 0; } };
namespace nn { namespace nex {
class SecureEndPoint : public ::t_002AE2B0 {
public:
    SecureEndPoint(void* stream, u32 a2) : ::t_002AE2B0(stream, a2) {}
    virtual ~SecureEndPoint();
    void* operator new(u32 size) { return sub_0018490C(size); }
    Unk_List m_list;
};
} }
extern "C" void* sub_00215148(void* me, u32 a1) { return new nn::nex::SecureEndPoint(me, a1); }
