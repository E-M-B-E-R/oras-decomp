// file: src/main/unsorted/f_DllHeading_00008FCC__DllHeading_0x00008FCC.cpp
#include "types.h"
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllHeading_000001F0 { ~t_DllHeading_000001F0(); };  // a member type known by its destructor
struct t_DllHeading_000001C0 { ~t_DllHeading_000001C0(); };  // the same
// the base of the parts, known by its constructor
struct t_DllHeading_00000180 : t_DllHeading_000001F0 {
    t_DllHeading_00000180();
    u32 unk_0;
    u32 unk_4;
};
// a screen of its own, known by its constructor
struct t_DllHeading_000004D0 {
    t_DllHeading_000004D0();
    u8 pad_0[0x1D4];
};
struct Unk_Layouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
    u8 pad_1C[0x28];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_File {
    t_DllHeading_000001C0 unk_0;
    u8 pad_1[0x77];
};
struct Unk_Target {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
struct Unk_Touch {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
extern "C" {
void f_DllHeading_00000190(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void* f_DllHeading_000003D0(u32 size, void* heap);
void* f_DllHeading_000006F0(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000006F8(void* system, void* a, void* b, u32 c);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllHeading_000003D0(size, heap);
}
extern const u32 data_DllHeading_00014C70[];
extern const u32 data_DllHeading_00017F3C;
struct Unk_Score {
    u8 pad_0[0xC];
    Unk_Layouts* m_layouts;
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
};
//! DllHeading:0x00008FCC f_DllHeading_00008FCC set=fpreg
extern "C" void f_DllHeading_00008FCC(Unk_Score* self) {
    void* heap = self->m_layouts->m_heap;
    void* files = self->m_layouts->m_files;
    void* system = self->m_layouts->m_system;
    Unk_File file;
    f_DllHeading_00000190(&file, heap, 17, 1);
    self->m_resource = f_DllHeading_00000198(system, files, &file, 3, 1, 2);
    Unk_File second;
    f_DllHeading_00000190(&second, heap, 0xD8, 1);
    self->m_secondResource = f_DllHeading_000006F0(system, files, &second, 0, 1, 0);
    f_DllHeading_000006F8(system, self->m_secondResource, self->m_resource, 0x10000);
    f_DllHeading_000001A0(system, self->m_resource, 0x10000);
    self->m_layout = f_DllHeading_000001A8(system, self->m_resource, 18, data_DllHeading_00014C70, 13, 13, &data_DllHeading_00017F3C, 0, 0, 0);
    f_DllHeading_000001B0(self->m_layout, 0);
    f_DllHeading_000001B8(self->m_layout, 2.0f);
}
