// file: src/main/unsorted/sub_003DD1C0.cpp
#include "types.h"

// Starts the battle-match event: plays a sound, makes its work object on the
// event's heap, and opens the screen unless it is already open. Names and
// types are guesses.
struct Unk_BattleMatchWork;

void sub_0044D280(u32 id, u32 a1, u32 a2);
Unk_BattleMatchWork* sub_001235A8(u32 size, void* heap);
Unk_BattleMatchWork* sub_001ED83C(Unk_BattleMatchWork* work, void* heap, void* arg);
u32 sub_00110A3C(u32 kind);
void sub_0033A2A8(u32 kind);

struct Unk_EventBattleMatch {
    u8 pad_0[0x18];
    void* m_heap;  // +0x18
    u8 pad_1c[0xdc];
    Unk_BattleMatchWork* m_work;  // +0xF8
};

//! 0x003DD1C0 sub_003DD1C0
void sub_003DD1C0(Unk_EventBattleMatch* self, void* arg) {
    sub_0044D280(0x1007C, 0x1e, 0);
    Unk_BattleMatchWork* work = sub_001235A8(0x24, self->m_heap);
    if (work) {
        work = sub_001ED83C(work, self->m_heap, arg);
    }
    self->m_work = work;
    if (sub_00110A3C(1) == 0) {
        sub_0033A2A8(1);
    }
}
