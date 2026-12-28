// file: src/main/unsorted/sub_00394A44__0x00394A44.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00394A44 sub_00394A44 set=fpreg
class t_003A0200 {
public:
    t_003A0200();
    virtual ~t_003A0200();
    u8 unk_4[0x7C];
};
struct Unk_Graphics { u8 pad_0[0x18]; void* m_manager; };
extern "C" Unk_Graphics* data_0062F82C;
extern "C" void sub_0037A504(void* manager, void* model);
class t_005DDF54 : public t_003A0200 {
public:
    t_005DDF54() : a(0), b(0), c(0), d(0) { sub_0037A504(data_0062F82C->m_manager, this); }
    virtual ~t_005DDF54();
    u32 a, b, c, d;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_005DDF54* sub_00394A44(void* place) {
    return new (place) t_005DDF54();
}
