// file: src/main/unsorted/f_DllPuzzle_00000CF0__DllPuzzle_0x00000CF0.cpp
#include "types.h"

// Structs, fields and names are guesses; offsets, types and calls are from the binary.

//! DllPuzzle:0x00000CF0 f_DllPuzzle_00000CF0
struct Unk_FileData { u32 unk_0[9]; };
struct Unk_Archive;
struct Unk_PuzzleContext {
    void* m_heap;
    void* m_fileHeap;
    void* m_allocator;
    void* m_drawHeap;
    u32 unk_10;
    Unk_Archive* m_archive;
};
struct Unk_Position { f32 x, y, z; };
struct Unk_ModelNode { u8 pad_0[0x140]; u32 m_flags; };
struct Unk_PokeModel {
    u8 pad_0[0x20];
    Unk_ModelNode* m_node;
    u8 pad_24[0x1AC];
    void* unk_1D0;
    u8 pad_1D4[8];
    void* unk_1DC;
    u8 pad_1E0[0x48];
    Unk_Position m_position;
    u8 pad_234[0x103];
    u8 unk_337;
    u8 pad_338[0xBD];
    u8 unk_3F5;
    void SetPosition(const Unk_Position& position) { m_position = position; }
};
struct Unk_PokemonObject {
    void* m_vtable;
    Unk_PuzzleContext* m_context;
    u8 m_visible;
    void* m_scene;
    void* m_resource;
    void* m_data;
    u32 m_size;
    u32 m_file;
    u8 m_step;
    Unk_PokeModel* m_model;
    u8 m_place;
};
extern "C" {
extern const Unk_Position data_DllPuzzle_000000E4[];
void* f_DllPuzzle_000001C8(Unk_Archive*);
u32 f_DllPuzzle_000001D0(void*, void**);
void f_DllPuzzle_000001D8(Unk_FileData*);
void f_DllPuzzle_000001E0(Unk_FileData*, void* heap, void* data, u32 size, void** out);
u32 f_DllPuzzle_000001E8(Unk_FileData*);
void f_DllPuzzle_000001F0(u32, u32, u32);
void f_DllPuzzle_000001F8(void*);
void f_DllPuzzle_00000200(Unk_FileData*);
Unk_PokeModel* f_DllPuzzle_00000B74(Unk_PokemonObject*);
u32 f_DllPuzzle_00000208(Unk_PokeModel*);
void f_DllPuzzle_00000210(Unk_PokeModel*);
void f_DllPuzzle_00000218(Unk_PokeModel*, u32, u32);
void f_DllPuzzle_00000220(Unk_PokeModel*);
void f_DllPuzzle_00000228(Unk_PokeModel*, u32);
void f_DllPuzzle_00000230(Unk_PokeModel*);
void f_DllPuzzle_00000238(Unk_PokeModel*, f32);
void f_DllPuzzle_00000240(Unk_PokeModel*);
void f_DllPuzzle_00000248(Unk_PokeModel*, void* scene, u32, u32, s32, u32);
void f_DllPuzzle_00000250(void* scene, void* model, u32);
void f_DllPuzzle_00000258(void* scene, void* model, u32);
void f_DllPuzzle_00000190(void* scene, void* model, u32, s32);
void f_DllPuzzle_00000180(Unk_PokeModel*);
}
static void SetScale(Unk_PokeModel* model) {
    model->unk_3F5 = 1;
    f_DllPuzzle_00000238(model, 1.0f);
}
static void SetUp(Unk_PokemonObject* me) {
    Unk_PokeModel* model = me->m_model;
    if (model->m_node != 0) {
        model->m_node->m_flags |= 0x10;
    }
    model->SetPosition(data_DllPuzzle_000000E4[me->m_place]);
    model->unk_337 = 1;
    f_DllPuzzle_00000218(model, 1, 0);
    f_DllPuzzle_00000220(model);
    f_DllPuzzle_00000228(model, 0);
    f_DllPuzzle_00000230(model);
    SetScale(model);
    f_DllPuzzle_00000240(model);
}
extern "C" void f_DllPuzzle_00000CF0(Unk_PokemonObject* me) {
    if (me->m_file == 0xFFFF) {
        return;
    }
    if (f_DllPuzzle_000001D0(f_DllPuzzle_000001C8(me->m_context->m_archive), &me->m_data) != 0 && me->m_step == 0) {
        void* heap = me->m_context->m_fileHeap;
        Unk_FileData file;
        void* data;
        f_DllPuzzle_000001D8(&file);
        f_DllPuzzle_000001E0(&file, heap, me->m_data, me->m_size, &data);
        if (f_DllPuzzle_000001E8(&file) != 0) {
            f_DllPuzzle_000001F0(0, 0, 0);
        }
        f_DllPuzzle_000001F8(me->m_data);
        me->m_data = data;
        f_DllPuzzle_00000200(&file);
        me->m_step = 1;
        me->m_model = f_DllPuzzle_00000B74(me);
    }
    if (me->m_step == 1 && f_DllPuzzle_00000208(me->m_model) != 0) {
        f_DllPuzzle_00000210(me->m_model);
        SetUp(me);
        Unk_PokeModel* model = me->m_model;
        f_DllPuzzle_00000248(model, me->m_scene, 0, 0, -1, 0);
        f_DllPuzzle_00000250(me->m_scene, model->unk_1D0, 0);
        f_DllPuzzle_00000258(me->m_scene, model->unk_1D0, 4);
        f_DllPuzzle_00000250(me->m_scene, model->unk_1DC, 0);
        f_DllPuzzle_00000258(me->m_scene, model->unk_1DC, 5);
        f_DllPuzzle_00000190(me->m_scene, model->unk_1D0, 1, -1);
        f_DllPuzzle_00000180(me->m_model);
        me->m_visible = 1;
    }
}
