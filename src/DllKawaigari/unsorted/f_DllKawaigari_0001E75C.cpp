// file: src/main/unsorted/f_DllKawaigari_0001E75C__DllKawaigari_0x0001E75C.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x0001E75C f_DllKawaigari_0001E75C set=fpreg
extern "C" void* f_DllKawaigari_00000290(u32 size, void* heap);
// a file loader, named after the import stub of its constructor
class t_DllKawaigari_000002E8 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllKawaigari_00000290(size, heap); }
    t_DllKawaigari_000002E8(void* heap, u32 kind, u32 count);
    u8 unk_0[0x78];
};
// gfl::grp::g3d::Model, named after the import stub of its constructor
class t_DllKawaigari_00000300 {
public:
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllKawaigari_00000290(size, heap); }
    t_DllKawaigari_00000300();
    virtual ~t_DllKawaigari_00000300();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetPart(u32 part);  // +0x1C
    virtual void vf8();
    virtual void vf9();
    virtual void vfA();
    virtual void Create(void* heap, void* device, void* resource, u32 index, u32 flags);  // +0x2C
    u8 unk_4[0xAC];
};
struct Unk_SceneHeap {
    void* unk_0;
    void* m_heap;  // +0x4
};
struct Unk_Resources {
    u8 unk_0[0xC0];
    u8 m_shader[0x80];  // +0xC0
    u8 m_model[4];      // +0x140
};
struct Unk_Scene {
    Unk_SceneHeap* m_heaps;
    void* m_device;            // +0x4
    u8 unk_8[0xC];
    void* m_graph;             // +0x14
    u8 unk_18[8];
    Unk_Resources* m_resources; // +0x20
    u8 unk_24[0x44];
    t_DllKawaigari_00000300* m_model;  // +0x68
    u8 unk_6C[0x80];
    t_DllKawaigari_000002E8* m_loader;      // +0xEC
};
extern "C" void f_DllKawaigari_000002F0(void* resource, void* device, t_DllKawaigari_000002E8* loader, u32 file, u32, u32, u32);
extern "C" void f_DllKawaigari_000002F8(void* resource, void* device, void* shader, u32);
extern "C" void f_DllKawaigari_00000308(void* graph, void* model, u32, u32);

extern "C" void f_DllKawaigari_0001E75C(Unk_Scene* me, u32 file) {
    if (me->m_loader == 0) {
        void* heap = me->m_heaps->m_heap;
        me->m_loader = new (heap) t_DllKawaigari_000002E8(heap, 0x69, 1);
        f_DllKawaigari_000002F0(me->m_resources->m_model, me->m_device, me->m_loader, file, 0, 0, 1);
        f_DllKawaigari_000002F8(me->m_resources->m_model, me->m_device, me->m_resources->m_shader, 0);
        me->m_model = new (heap) t_DllKawaigari_00000300;
        me->m_model->Create(me->m_heaps, me->m_device, me->m_resources->m_model, 0, 0);
        me->m_model->SetPart(0);
        f_DllKawaigari_00000308(me->m_graph, me->m_model, 0, 8);
    }
}
