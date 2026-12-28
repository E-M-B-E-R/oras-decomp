// file: src/main/unsorted/f_DllHologramMail_00007830__DllHologramMail_0x00007830.cpp
#include "types.h"
//! DllHologramMail:0x00007830 f_DllHologramMail_00007830 set=fpreg
// Names are guesses.
struct Unk_MailHeaps {
    void* m_heap;
    void* m_device;
};
class Unk_MailResource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_MailHeaps heaps, const void* data, u32 at);
};
class Unk_MailView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 at, f32 frame);
    virtual void vf52();
    virtual void vf53(u32 at, f32 speed);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(void* target, u32 at);
    virtual void vf65();
    virtual void vf66(void* device, Unk_MailResource* resource, u32, u32 at, s32, u32);
};
struct Unk_MailFile {
    const void* m_data;
    u32 m_size;
};
struct Unk_MailArchive {
    u8 pad_0[0x30];
    const Unk_MailFile* m_files;
};
struct Unk_MailSetup {
    u8 pad_0[0xc];
    Unk_MailHeaps m_heaps;
};
struct Unk_MailScene {
    u32 unk_0;
    Unk_MailSetup* m_setup;
    u32 unk_8;
    Unk_MailArchive* m_archive;
    u32 unk_10;
    Unk_MailView* m_view;
    Unk_MailResource* m_resources[2];
};
struct Unk_MailMotion {
    u32 m_kind;
    u32 m_files[2];
};
extern "C" {
extern const Unk_MailMotion data_DllHologramMail_0000E27C[12];
void f_DllHologramMail_000001F0(u32, u32, u32);
}
static const void* GetFile(Unk_MailArchive* archive, u32 at) {
    if (at >= 0xf) {
        f_DllHologramMail_000001F0(0, 0, 0);
    }
    return archive->m_files[at].m_data;
}
static void Load(Unk_MailResource* resource, const void* data, Unk_MailSetup* setup) {
    resource->vf3(setup->m_heaps, data, 0);
}
static void Bind(Unk_MailView* view, Unk_MailSetup* setup, Unk_MailResource* const& resource, u32 at) {
    view->vf66(setup->m_heaps.m_device, resource, 0, at, -1, 0);
}
extern "C" void f_DllHologramMail_00007830(Unk_MailScene* me, u32 kind, void* target) {
    for (u32 i = 0; i < 12; i++) {
        if (data_DllHologramMail_0000E27C[i].m_kind == kind) {
            Load(me->m_resources[0], GetFile(me->m_archive, data_DllHologramMail_0000E27C[i].m_files[0]), me->m_setup);
            Bind(me->m_view, me->m_setup, me->m_resources[0], 0);
            me->m_view->vf64(target, 0);
            me->m_view->vf53(0, 1.0f);
            me->m_view->vf51(0, 0.0f);
            Load(me->m_resources[1], GetFile(me->m_archive, data_DllHologramMail_0000E27C[i].m_files[1]), me->m_setup);
            Bind(me->m_view, me->m_setup, me->m_resources[1], 1);
            me->m_view->vf64(target, 1);
            me->m_view->vf53(1, 1.0f);
            me->m_view->vf51(1, 0.0f);
            return;
        }
    }
    f_DllHologramMail_000001F0(0, 0, 0);
}
