// file: src/main/unsorted/_ZN3app7townmap14TrainerEyeViewD1Ev__DllTownmap_0x00004F70.cpp
#include "types.h"

// The view of the trainers met on the town map. TrainerEyeView is the game's name; every other name and the fields
// are guesses.

extern "C" {
void f_DllTownmap_000006D8(void* words, u32 count);
void f_DllTownmap_00000608(void* list);
void f_DllTownmap_00000540(void* view);
}
// two classes known by their destructors
struct t_DllTownmap_000006C8 {
    ~t_DllTownmap_000006C8();
};
struct t_DllTownmap_000006D0 {
    ~t_DllTownmap_000006D0();
};
struct Unk_Owned {
    virtual ~Unk_Owned();
};

// A base known by its destructor.
struct t_DllTownmap_00000550 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllTownmap_00000550();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();

    u8 pad_4[0x70];
};
struct Unk_InputListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
};
struct Unk_ListListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};
struct Unk_NaviListener {
    virtual void Vf0();
};
template <typename T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

namespace app {
namespace townmap {

class TrainerEyeView : public t_DllTownmap_00000550, public Unk_InputListener, public Unk_ListListener, public Unk_NaviListener {
public:
    virtual ~TrainerEyeView();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    void EndFirst();
    void EndSecond();

    u8 pad_80[0x14];
    Unk_Owned* list;
    t_DllTownmap_000006D0* unk_98;
    t_DllTownmap_000006C8* unk_9C;
    u8 pad_A0[0x4A94];
    void* words;
    Unk_Owned* unk_4B38;
    u8 pad_4B3C[0x1E0];
    Unk_Owned* unk_4D1C;
};

//! DllTownmap:0x00004F70 _ZN3app7townmap14TrainerEyeViewD1Ev set=fpreg
inline void TrainerEyeView::EndFirst() {
    if (unk_9C != 0) {
        delete unk_9C;
        unk_9C = 0;
    }
}
inline void TrainerEyeView::EndSecond() {
    if (unk_98 != 0) {
        delete unk_98;
        unk_98 = 0;
    }
}
TrainerEyeView::~TrainerEyeView() {
    EndFirst();
    EndSecond();
    f_DllTownmap_000006D8(words, 0xA0);
    SafeDelete(unk_4D1C);
    SafeDelete(unk_4B38);
    if (list != 0) {
        f_DllTownmap_00000608(list);
        SafeDelete(list);
    }
    f_DllTownmap_00000540(this);
}
}
}
