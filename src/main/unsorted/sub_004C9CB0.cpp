// file: src/main/unsorted/sub_004C9CB0__0x004C9CB0.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004C9CB0 sub_004C9CB0
struct Unk_Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual f32 v6(); virtual void v7(); virtual f32 v8(); virtual void v9(); virtual f32 v10(); virtual void v11(); virtual f32 v12(); };
struct Unk_Node { u8 pad_0[8]; Unk_Target* m_target; };
struct Unk_Anim { u8 pad_0[0x24]; s32 m_count; Unk_Node* m_head; };
extern "C" f32 sub_004C9CB0(Unk_Anim* me) {
    if (me->m_count <= 0) { return 0.0f; }
    return me->m_head->m_target->v12();
}
