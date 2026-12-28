// file: src/main/unsorted/f_DllFieldEventSecretBaseOthersBasePc_00001C24__DllFieldEventSecretBaseOthersBasePc_0x00001C24.cpp
#include "types.h"

// Opens the screen of the PC in someone else's secret base.
// Every name beside the classes is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_Screens {
    u8 pad_0[9];
    u8 unk_9;
};

struct Unk_Level {
    u8 pad_0[0x174];
    void* unk_174;
};

struct Unk_Frame {
    Unk_Screens* unk_0;
    Unk_Level* unk_4;
    u32 unk_8;
    Unk_Heap* unk_C;
    u32 unk_10;
    bool unk_14;
};

struct Unk_Order {
    u8 pad_0[0x20];
    bool unk_20;
};

struct Unk_Place {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
};

// the game's app::util::Heap, reached through the module's own jump
class t_DllFieldEventSecretBaseOthersBasePc_00000338 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_00000338();
    u8 pad_0[0x28];
    Unk_Place unk_28;
    u8 unk_30;
    u8 pad_31[0x1E1];
};

namespace gfl {
namespace proc {
class BaseProcess {
public:
    BaseProcess() : field_4(0), field_8(0), field_C(0), field_10(0), field_14(0) {}
    virtual ~BaseProcess();
    u32 field_4;
    u8 field_8;
    u32 field_C;
    u32 field_10;
    u32 field_14;
};
}
}

struct Unk_PcWork : t_DllFieldEventSecretBaseOthersBasePc_00000338 {
    Unk_PcWork() : unk_212(0), unk_213(1), unk_214(0), unk_235(0) {}
    u8 unk_212;
    u8 unk_213;
    u32 unk_214;
    u8 pad_218[0x1C];
    u8 unk_234;
    u8 unk_235;
};

namespace field {
namespace secret_base {
class Unk_LevelProc : public gfl::proc::BaseProcess {
public:
    Unk_LevelProc(Unk_Level* level) : unk_18(0), m_level(level), unk_20(0) {}
    virtual ~Unk_LevelProc();
    u32 unk_18;
    Unk_Level* m_level;
    u8 unk_20;
};
class SecretBaseOtherPcProc : public Unk_LevelProc {
public:
    SecretBaseOtherPcProc(Unk_Level* level) : Unk_LevelProc(level) {}
    virtual ~SecretBaseOtherPcProc();
    Unk_PcWork m_work;
};
}
}

struct Unk_PcEvent {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Place unk_1C;
    field::secret_base::SecretBaseOtherPcProc* unk_24;
};

extern "C" {
void* f_DllFieldEventSecretBaseOthersBasePc_000002D0(u32 size, Unk_Heap* heap);
Unk_Frame* f_DllFieldEventSecretBaseOthersBasePc_00000330(void* owner);
Unk_Order* f_DllFieldEventSecretBaseOthersBasePc_00000340(Unk_Screens* screens);
void f_DllFieldEventSecretBaseOthersBasePc_00000348(Unk_Frame* frame, Unk_Order* order);
field::secret_base::SecretBaseOtherPcProc* f_DllFieldEventSecretBaseOthersBasePc_00000350(Unk_Screens* screens, field::secret_base::SecretBaseOtherPcProc* screen);
}

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllFieldEventSecretBaseOthersBasePc_000002D0(size, heap);
}

//! DllFieldEventSecretBaseOthersBasePc:0x00001C24 f_DllFieldEventSecretBaseOthersBasePc_00001C24 set=fpreg
typedef field::secret_base::SecretBaseOtherPcProc Unk_Screen;

static inline Unk_Screen* Open(Unk_Frame* frame) {
    Unk_Screen* made;
    if (frame->unk_0->unk_9 == 0) {
        made = new (frame->unk_C) Unk_Screen(frame->unk_4);
        Unk_Order* order = f_DllFieldEventSecretBaseOthersBasePc_00000340(frame->unk_0);
        order->unk_20 = true;
        frame->unk_14 = true;
        if (frame->unk_4->unk_174 != 0) {
            f_DllFieldEventSecretBaseOthersBasePc_00000348(frame, order);
        }
        return f_DllFieldEventSecretBaseOthersBasePc_00000350(frame->unk_0, made);
    }
    return 0;
}

static inline void Set(Unk_Screen* screen, u32 a1, u16 a2, u16 a3) {
    screen->m_work.unk_28.unk_0 = a1;
    screen->m_work.unk_28.unk_4 = a2;
    screen->m_work.unk_28.unk_6 = a3;
    screen->m_work.unk_30 = 0;
    screen->m_work.unk_234 = 4;
}

extern "C" void f_DllFieldEventSecretBaseOthersBasePc_00001C24(Unk_PcEvent* event) {
    Unk_Screen* screen = Open(f_DllFieldEventSecretBaseOthersBasePc_00000330(event->unk_18));
    event->unk_24 = screen;
    Set(screen, event->unk_1C.unk_0, event->unk_1C.unk_4, event->unk_1C.unk_6);
}
