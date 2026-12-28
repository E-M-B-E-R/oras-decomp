// file: src/main/unsorted/sub_003A3944__0x003A3944.cpp
// The same shape as 0x003A35D0 with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
//! 0x003A3944 sub_003A3944 set=fpreg
struct Color4 { f32 r, g, b, a; };
struct Fog { f32 m_values[8]; };
struct Setting { u32 m_kind; Color4 m_color; Vec3Like m_place; Fog m_fog; };
struct Scene { u8 unk_0[0x540]; Setting m_setting; };
struct SceneOwner { Scene* m_scene; };
struct SceneGlobals { u8 unk_0[0x48]; SceneOwner* m_owner; };
extern "C" SceneGlobals data_006173F0;
extern "C" void sub_003A3944(const Setting* setting) {
    data_006173F0.m_owner->m_scene->m_setting = *setting;
}
