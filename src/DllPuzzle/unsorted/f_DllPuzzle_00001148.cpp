// file: src/main/unsorted/f_DllPuzzle_00001148__DllPuzzle_0x00001148.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names here are guesses.
//! DllPuzzle:0x00001148 f_DllPuzzle_00001148
struct Unk_FileData {
    u32 unk_0[9];
};
struct Unk_Archive;
struct Unk_PuzzleContext {
    void* m_heap;
    void* m_fileHeap;
    void* m_allocator;
    void* m_drawHeap;
    u32 unk_10;
    Unk_Archive* m_archive;
};
struct Unk_Effect;
struct Unk_EffectKind { u32 unk_0[3]; };
struct Unk_EffectFlags {
    u32 m_count;
    u32 unk_0[3];
    u32 unk_10[5];
    Unk_EffectFlags() {
        for (s32 i = 0; i < 3; i++) {
            unk_0[i] = 0x2010000;
        }
        m_count = 2;
    }
};
struct Unk_PuzzleEffect {
    void* m_vtable;
    Unk_PuzzleContext* m_context;
    u8 m_visible;
    void* m_scene;
    void* m_resource;
    void* m_data;
    u32 m_size;
    u32 m_file;
    u8 m_created;
    Unk_Effect* m_effect;
    u8 m_kind;
};
extern "C" void* f_DllPuzzle_000001C8(Unk_Archive*);
extern "C" u32 f_DllPuzzle_000001D0(void*, void**);
extern "C" Unk_FileData* f_DllPuzzle_000001D8(Unk_FileData*);
extern "C" void f_DllPuzzle_000001E0(Unk_FileData*, void* heap, void* data, u32 size, void** out);
extern "C" u32 f_DllPuzzle_000001E8(Unk_FileData*);
extern "C" void f_DllPuzzle_000001F0(u32, u32, u32);
extern "C" void f_DllPuzzle_000001F8(void*);
extern "C" void f_DllPuzzle_00000200(Unk_FileData*);
extern "C" void f_DllPuzzle_00000280(void* resource, void* heap, void* data, u32* flags, u32 a);
extern "C" void* f_DllPuzzle_00000288(u32 size, void* heap);
extern "C" Unk_Effect* f_DllPuzzle_00000290(void* memory);
extern "C" void f_DllPuzzle_00000298(Unk_Effect*, void* allocator, void* heap, void* resource, u32 a);
extern "C" void f_DllPuzzle_00000278(Unk_Effect*, const Unk_EffectKind*);
extern "C" void f_DllPuzzle_000002A0(void* scene, Unk_Effect*, u32);
extern "C" void f_DllPuzzle_000002A8(void* scene, Unk_Effect*, u32);
extern "C" void f_DllPuzzle_000002B0(void* scene, Unk_Effect*, u32);
extern "C" Unk_EffectKind data_DllPuzzle_0000009C[];

static inline Unk_Effect* MakeEffect(void* heap) {
    void* memory = f_DllPuzzle_00000288(0x90, heap);
    return memory != 0 ? f_DllPuzzle_00000290(memory) : 0;
}
static inline void Unpack(Unk_PuzzleEffect* me) {
    void* heap = me->m_context->m_fileHeap;
    Unk_FileData data;
    void* out;
    f_DllPuzzle_000001D8(&data);
    f_DllPuzzle_000001E0(&data, heap, me->m_data, me->m_size, &out);
    if (f_DllPuzzle_000001E8(&data)) {
        f_DllPuzzle_000001F0(0, 0, 0);
    }
    f_DllPuzzle_000001F8(me->m_data);
    me->m_data = out;
    f_DllPuzzle_00000200(&data);
}

static inline void Create(Unk_PuzzleEffect* me) {
    Unk_PuzzleContext* context = me->m_context;
    void* heap = context->m_heap;
    void* drawHeap = context->m_drawHeap;
    void* allocator = context->m_allocator;
    Unk_EffectFlags flags;
    f_DllPuzzle_00000280(me->m_resource, drawHeap, me->m_data, flags.unk_0, 0);
    me->m_effect = MakeEffect(heap);
    f_DllPuzzle_00000298(me->m_effect, allocator, drawHeap, me->m_resource, 0);
}

extern "C" void f_DllPuzzle_00001148(Unk_PuzzleEffect* me) {
    if (me->m_file != 0xFFFF && f_DllPuzzle_000001D0(f_DllPuzzle_000001C8(me->m_context->m_archive), &me->m_data) && !me->m_created) {
        Unpack(me);
        Create(me);
        f_DllPuzzle_00000278(me->m_effect, &data_DllPuzzle_0000009C[me->m_kind]);
        f_DllPuzzle_000002A0(me->m_scene, me->m_effect, 0);
        f_DllPuzzle_000002A8(me->m_scene, me->m_effect, 0);
        f_DllPuzzle_000002B0(me->m_scene, me->m_effect, 3);
        me->m_created = 1;
        me->m_visible = 1;
    }
}
