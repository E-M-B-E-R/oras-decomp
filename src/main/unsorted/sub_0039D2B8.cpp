// file: src/main/unsorted/sub_0039D2B8__0x0039D2B8.cpp
// The same shape as 0x00394A44 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0039D2B8 sub_0039D2B8 set=fpreg
class t_003A0200 {
public:
    t_003A0200();
    virtual ~t_003A0200();
    u8 unk_4[0x7C];
};
struct Unk_Graphics { u8 pad_0[0xC]; void* m_manager; };
extern "C" Unk_Graphics* data_0062F82C;
extern "C" void sub_0037A504(void* manager, void* model);
class t_005DE118 : public t_003A0200 {
public:
    t_005DE118() : a(0), b(0), c(0), d(0) { sub_0037A504(data_0062F82C->m_manager, this); }
    virtual ~t_005DE118();
    u32 a, b, c, d;
};
inline void* operator new(u32 size, void* place) { return place; }
extern "C" t_005DE118* sub_0039D2B8(void* place) {
    return new (place) t_005DE118();
}
