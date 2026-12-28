// file: src/main/unsorted/sub_003B69A4__0x003B69A4.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003B69A4 sub_003B69A4 set=fpreg
struct Unk_Mutex {
    u8 unk_0[4];
    u32 lock;
};
struct Unk_Context {
    u8 unk_0[0x10];
    Unk_Mutex* mutex;
};
struct Unk_Globals {
    u8 unk_0[4];
    u8 single;
    u8 unk_5[0x1CB];
    Unk_Context* context;
};
struct Unk_Node;
struct Unk_Pool {
    u8 unk_0[0xC];
    u32 used;
    Unk_Node* free;
    u32 unk_14;
    u32 taken;
    u8 unk_1C[0x10];
    u32 left;
};
struct Unk_Node {
    Unk_Node* next;
    Unk_Pool* pool;
};
extern "C" Unk_Globals data_006124E0;
extern "C" void sub_00160294(u32* lock);
extern "C" void sub_0016035C(u32* lock);
static inline bool HasLock(Unk_Mutex* mutex) {
    return mutex != 0 && data_006124E0.single == 0;
}
static inline void Lock(Unk_Context* context) {
    Unk_Mutex* mutex = context->mutex;
    if (HasLock(mutex)) {
        sub_00160294(&mutex->lock);
    }
}
static inline void Unlock(Unk_Context* context) {
    Unk_Mutex* mutex = context->mutex;
    if (HasLock(mutex)) {
        sub_0016035C(&mutex->lock);
    }
}
static inline void Put(Unk_Node* node) {
    Unk_Pool* pool = node->pool;
    node->next = pool->free;
    pool->free = node;
    pool->taken--;
    pool->left++;
    pool->used--;
}
static void Free(void* memory) {
    Unk_Context* context;
    Unk_Node* node;
    context = data_006124E0.context;
    node = static_cast<Unk_Node*>(memory);
    Lock(context);
    Put(node);
    Unlock(context);
}
extern "C" void sub_003B69A4(void* memory) {
    if (memory == 0) {
        return;
    }
    Free(memory);
}
