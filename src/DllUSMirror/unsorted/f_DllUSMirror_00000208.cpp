// file: src/main/unsorted/f_DllUSMirror_00000208__DllUSMirror_0x00000208.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_Object { public: virtual ~Unk_Object(); };
struct Unk_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_Work { u8 pad_0[0x12EC]; Unk_WorkMap unk_12EC; };
struct Unk_WorkHolder { Unk_Work* unk_0; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_WorkHolder* unk_1C; };
struct Unk_FieldRoot { u8 pad_0[0x60]; Unk_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_Command { u32 unk_0[7]; };
struct Unk_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_Place { u8 pad_0[0xC]; void* unk_C; };

//! DllUSMirror:0x00000208 f_DllUSMirror_00000208 set=fpreg
class Unk_Entry;
class Unk_List { public:
    virtual ~Unk_List(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual u32 GetCount(); virtual Unk_Entry* GetEntry(s16 index);
};
struct Unk_ListPart { u8 pad_0[0xC]; Unk_List* unk_C; u32 unk_10; u32 unk_14; };
struct Unk_Record { u8 pad_0[0x1F4]; Unk_ListPart unk_1F4; };
struct Unk_MirrorCamera { u8 pad_0[0xB7C]; void* unk_B7C; };
struct Unk_Mirror { u8 pad_0[8]; Unk_FieldRoot* unk_8; s32* unk_C; };
extern "C" Unk_MirrorCamera* f_DllUSMirror_00000180(Unk_FieldRoot*);
extern "C" Unk_Place* f_DllUSMirror_00000188(Unk_FieldRoot*);
extern "C" Unk_Record* f_DllUSMirror_00000190(void*);
extern "C" void f_DllUSMirror_00000198(void*, Unk_Entry*, u32, s32);
extern "C" void f_DllUSMirror_000001A0(u32, u32, u32);
extern "C" void f_DllUSMirror_000001A8(void*, Unk_Entry*, s32);
extern "C" void f_DllUSMirror_00000208(Unk_Mirror* self) {
    s32 kind = *self->unk_C;
    if (kind == -1) {
        return;
    }
    Unk_MirrorCamera* camera = f_DllUSMirror_00000180(self->unk_8);
    Unk_Record* record = f_DllUSMirror_00000190(f_DllUSMirror_00000188(self->unk_8)->unk_C);
    Unk_ListPart* part = record != 0 ? &record->unk_1F4 : 0;
    Unk_List* list;
    if (part == 0 || (list = part->unk_C) == 0) {
        f_DllUSMirror_000001A0(0, 0, 0);
        return;
    }
        bool first = true;
        for (u32 i = 0; i < list->GetCount(); i++) {
            Unk_Entry* entry = list->GetEntry(i);
            if (entry != 0) {
                if (first) {
                    f_DllUSMirror_00000198(camera->unk_B7C, entry, part->unk_14, kind);
                    first = false;
                } else {
                    f_DllUSMirror_000001A8(camera->unk_B7C, entry, kind);
                }
            }
        }
}
