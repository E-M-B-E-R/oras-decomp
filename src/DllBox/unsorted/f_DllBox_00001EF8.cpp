// file: src/main/unsorted/f_DllBox_00001EF8__DllBox_0x00001EF8.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllBox:0x00001EF8 f_DllBox_00001EF8
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

class t_DllBox_000002C8 { public: ~t_DllBox_000002C8(); u32 unk_0; };
struct Unk_BoxParts {
    u8 pad_0[0x18];
    Unk_Owned* unk_18;
    t_DllBox_000002C8* unk_1C;
};
struct Unk_BoxWork {
    u32 unk_0;
    Unk_BoxParts* parts;
};
struct Unk_BoxProc {
    u8 pad_0[0x40];
    u32 next;
    u32 unk_44;
    u32 step;
    u32 unk_4C;
    Unk_BoxWork* work;
};
extern "C" bool f_DllBox_00001464(Unk_BoxProc* self);
static void DropParts(Unk_BoxParts* parts) {
    SafeDelete(parts->unk_1C);
    SafeDelete(parts->unk_18);
}
extern "C" u32 f_DllBox_00001EF8(Unk_BoxProc* self) {
    switch (self->step) {
    case 0:
        DropParts(self->work->parts);
        self->step++;
    case 1:
        if (f_DllBox_00001464(self)) {
            self->step = 0;
            return self->next;
        }
        break;
    }
    return 1;
}
