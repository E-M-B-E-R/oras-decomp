// file: src/main/unsorted/sub_00387978__0x00387978.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00387978 sub_00387978 set=fpreg
class t_003A0200 { public: t_003A0200(); virtual ~t_003A0200(); u8 pad_4[0x7C]; };
struct Unk_Graphics { u8 pad_0[0x20]; void* m_manager; };
extern "C" Unk_Graphics* data_0062F82C;
extern "C" void sub_0037A504(void* manager, void* model);
namespace gfl { namespace grp { namespace g3d {
class Light : public ::t_003A0200 {
public:
    Light() : m_80(0), m_81(0), m_88(0), m_8C(0), m_90(0) { sub_0037A504(data_0062F82C->m_manager, this); }
    virtual ~Light();
    u8 m_80, m_81; u8 pad_82[6]; u32 m_88, m_8C, m_90;
};
} } }
inline void* operator new(u32 size, void* place) { return place; }
extern "C" gfl::grp::g3d::Light* sub_00387978(void* place) { return new (place) gfl::grp::g3d::Light(); }
