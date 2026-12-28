// file: src/main/unsorted/f_DllUSShrine_000002F4__DllUSShrine_0x000002F4.cpp
#include "types.h"
#include "Vec3.h"
// The struct and field names below are guesses.

//! DllUSShrine:0x000002F4 f_DllUSShrine_000002F4
struct Unk_ShrineField { u32 unk_0; void* m_heap; u8 pad_8[0x1C]; void* m_device; u32 unk_28; void* m_loader; };
class Unk_ShrineModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52();
    virtual void SetFrameStep(u32 index, f32 step);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void SetVisible(u32 on, u32 index);
};
class t_DllUSShrine_000001B8 { public: t_DllUSShrine_000001B8(); u8 pad_0[0x1C]; };
class t_DllUSShrine_000001D8 {
public:
    t_DllUSShrine_000001D8();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void SetVisible(u32 on);
    u8 pad_4[0x8C];
};
struct Unk_ShrineScene { u8 pad_0[0x34]; void* m_scene; };
struct Unk_Shrine {
    u32 unk_0;
    u32 unk_4;
    Unk_ShrineField* m_field;
    void* m_files;
    Unk_ShrineModel* m_model;
    t_DllUSShrine_000001B8* m_resource;
    t_DllUSShrine_000001D8* m_sky;
};
extern "C" {
void f_DllUSShrine_000001A8(void*, u32, void*, s32, void*);
void* f_DllUSShrine_000001B0(u32, void*);
void f_DllUSShrine_000001C0(void*, void*, void*, u32, void*);
void f_DllUSShrine_000001C8(void*, void*, void*, u32, Unk_ShrineModel**, void*, u32);
void f_DllUSShrine_000001D0(void*, const Vec3*);
void f_DllUSShrine_000001E0(void*, void*, void*, u32, void*);
void f_DllUSShrine_000001E8(void*, f32, f32, f32);
Unk_ShrineScene* f_DllUSShrine_00000180(void*);
void f_DllUSShrine_000001F0(void*, void*, u32);
void f_DllUSShrine_000001F8(void*, void*, u32);
void f_DllUSShrine_00000200(void*, void*, u32, u32);
}
static inline void* operator new(unsigned int size, void* heap) throw() { return f_DllUSShrine_000001B0(size, heap); }
static inline void LoadFile(Unk_Shrine* self, u32 id, void* to) {
    Unk_ShrineField* field = self->m_field;
    f_DllUSShrine_000001C0(self->m_files, field->m_loader, field->m_device, id, to);
}
static inline void LoadModel(Unk_Shrine* self, u32 id, Unk_ShrineModel** to, void* resource, u32 flag) {
    Unk_ShrineField* field = self->m_field;
    f_DllUSShrine_000001C8(self->m_files, field->m_loader, field->m_device, id, to, resource, flag);
}
static inline void LoadSky(Unk_Shrine* self, u32 id, void* to) {
    Unk_ShrineField* field = self->m_field;
    f_DllUSShrine_000001E0(self->m_files, field->m_loader, field->m_device, id, to);
}
extern "C" void f_DllUSShrine_000002F4(Unk_Shrine* self) {
    f_DllUSShrine_000001A8(self->m_files, 0, self->m_field->m_loader, -1, self->m_field->m_device);
    LoadFile(self, 3, self->m_resource = new (self->m_field->m_heap) t_DllUSShrine_000001B8);
    LoadModel(self, 4, &self->m_model, self->m_resource, 0);
    self->m_model->SetFrameStep(0, 1.0f);
    self->m_model->SetVisible(1, 0);
    Vec3 place;
    place.x = 360.0f;
    place.y = 0.0f;
    place.z = 360.0f;
    f_DllUSShrine_000001D0(self->m_model, &place);
    LoadSky(self, 5, self->m_sky = new (self->m_field->m_heap) t_DllUSShrine_000001D8);
    f_DllUSShrine_000001E8(self->m_sky, 360.0f, 0.0f, 360.0f);
    void* scene = f_DllUSShrine_00000180(self->m_field)->m_scene;
    f_DllUSShrine_000001F0(scene, self->m_model, 0);
    f_DllUSShrine_000001F8(scene, self->m_model, 0);
    f_DllUSShrine_00000200(scene, self->m_sky, 0, 8);
    self->m_sky->SetVisible(1);
}
