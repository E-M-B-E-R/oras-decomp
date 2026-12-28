// file: src/main/unsorted/f_DllPhotoViewer_00000AE8__DllPhotoViewer_0x00000AE8.cpp
#include "types.h"
// The names of the structs and their fields are guesses.
class Unk_PhotoView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_PhotoView();
};
class Unk_PhotoData {
public:
    virtual ~Unk_PhotoData();
};
struct Unk_PhotoProc {
    u8 pad_0[0x28];
    u8 unk_28[0x18];
    Unk_PhotoView* unk_40;
    u8 pad_44[0x130];
    Unk_PhotoData* unk_174;
    void* unk_178;
};
extern "C" {
void f_DllPhotoViewer_00000218(void* memory);
void f_DllPhotoViewer_00000220(void* a0);
}
//! DllPhotoViewer:0x00000AE8 f_DllPhotoViewer_00000AE8
extern "C" bool f_DllPhotoViewer_00000AE8(Unk_PhotoProc* self) {
    if (self->unk_40 != 0) {
        delete self->unk_40;
        self->unk_40 = 0;
    }
    if (self->unk_178 != 0) {
        f_DllPhotoViewer_00000218(self->unk_178);
        self->unk_178 = 0;
    }
    if (self->unk_174 != 0) {
        delete self->unk_174;
        self->unk_174 = 0;
    }
    f_DllPhotoViewer_00000220(self->unk_28);
    return true;
}
