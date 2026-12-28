// file: src/main/unsorted/sub_004A3090__0x004A3090.cpp
// The same shape as 0x0049A4B8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004A3090 sub_004A3090 set=fpreg
struct Unk_Nodes;
struct Unk_Node { u16 unk_0; s16 group; u16 unk_4; };
struct Unk_Nodes { u8 pad_0[0x10]; void* header; Unk_Node* nodes; };
struct Unk_Scene { u8 pad_0[6]; Unk_Nodes* nodes; u8 pad_c[0x141C]; s16 current; };
extern "C" s32 sub_00499080(Unk_Nodes*, s32, s32, s32, s32, s32);
extern "C" void sub_004A178C(Unk_Scene*, u32, u32, s32, u32);
extern "C" void sub_004A210C(Unk_Scene*, u32, u32, s32, s32, s32, u32, u32);
static inline s32 GroupOf(const Unk_Nodes* nodes, s32 id) { s32 group = -1; if (id >= 0 && nodes->header != 0 && nodes->nodes != 0) { group = nodes->nodes[id].group; } return group; }
extern "C" void sub_004A3090(Unk_Scene* self, u32 a1, u32 a2) {
    s32 id = self->current; Unk_Nodes* nodes = self->nodes; if (id == -1) { return; } s32 group = GroupOf(nodes, id); s32 found = sub_00499080(nodes, group, -1, -1, -1, -2);
    if (found == -1) { return; }
    sub_004A178C(self, a1, a2, found, 6);
    sub_004A210C(self, a1, a2, group, -1, found, 6, 6);
}
