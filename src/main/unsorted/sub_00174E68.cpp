// file: src/main/unsorted/sub_00174E68__0x00174E68.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00174E68 sub_00174E68
class t_0017AB38 {
public:
    t_0017AB38();
    virtual ~t_0017AB38();
    u8 unk_4[0x114];
};
class t_0017B98C {
public:
    t_0017B98C();
    ~t_0017B98C();
    u32 unk_0;
};
class t_005DC4AC : public t_0017AB38 {
public:
    t_005DC4AC(void* owner) : m_owner(owner), a(0), b(0) {}
    virtual ~t_005DC4AC();
    void* m_owner;
    u8 a, b;
    u32 unk_120;
    t_0017B98C m_part;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_005DC4AC* sub_00174E68(void* place, void* owner) {
    return new (place) t_005DC4AC(owner);
}
