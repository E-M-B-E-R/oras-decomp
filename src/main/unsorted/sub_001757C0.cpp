// file: src/main/unsorted/sub_001757C0__0x001757C0.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x001757C0 sub_001757C0
class t_0017AB38 {
public:
    t_0017AB38();
    virtual ~t_0017AB38();
    u8 unk_4[0x114];
};
class t_0017B8FC {
public:
    t_0017B8FC();
    ~t_0017B8FC();
    u32 unk_0;
};
namespace nw { namespace snd { namespace internal {
class WaveSound : public t_0017AB38 {
public:
    WaveSound(void* owner) : m_owner(owner), a(0), b(0) {}
    virtual ~WaveSound();
    void* m_owner;
    u8 a, b;
    t_0017B8FC m_part;
};
} } }
inline void* operator new(u32 size, void* place) { return place; }
extern "C" nw::snd::internal::WaveSound* sub_001757C0(void* place, void* owner) {
    return new (place) nw::snd::internal::WaveSound(owner);
}
