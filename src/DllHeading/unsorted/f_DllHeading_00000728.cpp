// file: src/main/unsorted/_ZN3app7heading10BackgroundC1EP11Unk_Layouts__DllHeading_0x00000728.cpp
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
    void* unk_1C;
    u8 pad_20[0x24];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_File {
    t_DllHeading_000001C0 unk_0;
    u8 pad_1[0x77];
};
extern "C" {
void f_DllHeading_00000188(t_DllHeading_00000180* self, void* heap);
void f_DllHeading_00000190(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void f_DllHeading_000001D8(t_DllHeading_00000180* self, void* layout, u32 a, u32 b, u32 c);
extern const u32 data_DllHeading_00018050;
extern const u32 data_DllHeading_0000B008[];
}
//! DllHeading:0x00000728 _ZN3app7heading10BackgroundC1EP11Unk_Layouts set=fpreg
namespace app { namespace heading {
class Background : public ::t_DllHeading_00000180 {
public:
    Background(::Unk_Layouts* layouts);
    virtual ~Background();
    void* m_layout;
    void* m_resource;
    ::Unk_Layouts* m_layouts;
};
Background::Background(::Unk_Layouts* layouts) : m_layout(0), m_resource(0), m_layouts(layouts) {
    f_DllHeading_00000188(this, m_layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 8, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 1, data_DllHeading_0000B008, 1, 1, &data_DllHeading_00018050, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    f_DllHeading_000001D0(m_layout, f_DllHeading_000001C8(m_layouts->m_system, 1), m_layouts->unk_1C);
    f_DllHeading_000001D8(this, m_layout, 0, 0, 1);
}
} }
