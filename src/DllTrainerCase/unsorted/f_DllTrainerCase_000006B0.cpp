// file: src/main/unsorted/f_DllTrainerCase_000006B0__DllTrainerCase_0x000006B0.cpp
#include "types.h"

// Steps of the trainer card's controllers, view and process.
// All names are guesses: only the offsets, the values and the calls are the game's.

struct Unk_CardDraw {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_CardFont {
    u8 pad_0[0x4];
    void* unk_4;
};

class Unk_CardPane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
};

struct Unk_CardView {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_CardDraw* unk_78;
    Unk_CardFont* unk_7C;
    u8 pad_80[0x4];
    void* unk_84;
    Unk_CardPane* unk_88;
    u8 pad_8C[0x14];
    void* unk_A0;
    u32 unk_A4;
};

class Unk_CardListener {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC(u32 badge);
};

struct Unk_CardController {
    u8 pad_0[0x8];
    Unk_CardView* unk_8;
    Unk_CardListener* unk_C;
};

struct Unk_CardState {
    u8 pad_0[0x8];
    bool* unk_8;
    u8 pad_C[0x5];
    u8 unk_11;
};

class Unk_CardScreen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

struct Unk_TransHeap;

extern "C" {
void f_DllTrainerCase_00000180(Unk_CardView*, Unk_CardController*);
void f_DllTrainerCase_00000188(void*, u32, bool);
void f_DllTrainerCase_00000190(void*, bool);
void* f_DllTrainerCase_000001E0(u32 size, Unk_TransHeap* heap);
u8* f_DllTrainerCase_000001E8();
void f_DllTrainerCase_000011D8(Unk_CardView*, bool);
void f_DllTrainerCase_0000258C(Unk_CardView*, bool);
}

inline void* operator new(u32 size, Unk_TransHeap* heap) throw() {
    return f_DllTrainerCase_000001E0(size, heap);
}

inline void Close(Unk_CardScreen*& screen) {
    if (screen != 0) {
        screen->vf20();
        screen = 0;
    }
}

inline void Drop(Unk_CardScreen*& screen) {
    if (screen != 0) {
        screen->vf18();
        screen = 0;
    }
}

class Unk_CardSystem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    u8 pad_4[0x10];
    Unk_CardScreen* unk_14;
    Unk_CardScreen* unk_18;
    Unk_CardScreen* unk_1C;
};

struct Unk_CardProc {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x18];
    u32 unk_20[6];
    Unk_CardSystem* unk_38;
};

struct Unk_Trans {
    u8 pad_0[0x4];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
    bool unk_18;
};

struct Unk_CardWork;

namespace app {
namespace trainercase {
class System {
public:
    System(void* heap, Unk_CardWork* work)
        : unk_4(heap), unk_8(work), unk_10(0), unk_11(0), unk_14(0), unk_18(0), unk_1C(0) {
        unk_C = f_DllTrainerCase_000001E8();
    }
    virtual bool vf0(u32 event);

    void* unk_4;
    Unk_CardWork* unk_8;
    void* unk_C;
    u8 unk_10;
    u8 unk_11;
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};
}
}


struct Unk_CardStart {
    u8 pad_0[0x20];
    u32 unk_20;
    Unk_TransHeap* unk_24;
    u8 pad_28[0x10];
    app::trainercase::System* unk_38;
    Unk_CardWork* unk_3C;
};

//! DllTrainerCase:0x000006B0 f_DllTrainerCase_000006B0
extern "C" void f_DllTrainerCase_000006B0(Unk_CardController* self) {
    f_DllTrainerCase_00000180(self->unk_8, self);
    f_DllTrainerCase_00000188(self->unk_8->unk_84, 0, false);
    f_DllTrainerCase_00000188(self->unk_8->unk_84, 0x20, false);
    f_DllTrainerCase_00000188(self->unk_8->unk_84, 0x21, false);
    f_DllTrainerCase_0000258C(self->unk_8, false);
    f_DllTrainerCase_000011D8(self->unk_8, true);
    f_DllTrainerCase_00000190(self->unk_8->unk_84, true);
    f_DllTrainerCase_00000190(self->unk_8, true);
}
