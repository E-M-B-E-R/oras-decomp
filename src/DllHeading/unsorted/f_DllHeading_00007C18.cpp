// file: src/main/unsorted/f_DllHeading_00007C18__DllHeading_0x00007C18.cpp
#include "types.h"
// Names of fields and structures in this file are guesses.

//! DllHeading:0x00007C18 f_DllHeading_00007C18
struct Unk_HeadingPart {
    virtual ~Unk_HeadingPart();
};
struct t_DllHeading_00003980 {
    ~t_DllHeading_00003980();
};
struct Unk_HeadingProcess {
    u8 pad_0[4];
    u32 unk_4;
    u8 pad_8[0x18];
    void* unk_20;
    void* unk_24;
    u8 pad_28[0x70];
    Unk_HeadingPart* unk_98;
    u8 pad_9C[4];
    t_DllHeading_00003980* unk_A0;
    Unk_HeadingPart* unk_A4;
    Unk_HeadingPart* unk_A8;
    Unk_HeadingPart* unk_AC;
    Unk_HeadingPart* unk_B0;
    Unk_HeadingPart* unk_B4;
    Unk_HeadingPart* unk_B8;
    Unk_HeadingPart* unk_BC;
    Unk_HeadingPart* unk_C0;
    Unk_HeadingPart* unk_C4;
    Unk_HeadingPart* unk_C8;
};
extern "C" void f_DllHeading_00000680(void* heap);
template <class T>
static inline void Delete(T* p) {
    if (p != 0) {
        delete p;
    }
}
extern "C" u32 f_DllHeading_00007C18(Unk_HeadingProcess* self) {
    switch (self->unk_4) {
    case 0:
        self->unk_4 = 1;
        break;
    case 1:
        Delete(self->unk_A4);
        Delete(self->unk_B4);
        Delete(self->unk_A8);
        Delete(self->unk_AC);
        Delete(self->unk_B0);
        Delete(self->unk_B8);
        Delete(self->unk_BC);
        Delete(self->unk_C0);
        Delete(self->unk_C4);
        Delete(self->unk_C8);
        Delete(self->unk_98);
        Delete(self->unk_A0);
        f_DllHeading_00000680(self->unk_20);
        f_DllHeading_00000680(self->unk_24);
        return 1;
    }
    return 0;
}
