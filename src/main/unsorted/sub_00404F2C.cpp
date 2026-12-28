// file: src/main/unsorted/sub_00404F2C__0x00404F2C.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! 0x00404F2C sub_00404F2C set=fpreg
struct Unk_Load404F2C {
    u8 pad_0[0x34];
    Unk_Owned* unk_34;
    u8 pad_38[8];
    void* unk_40;
    u32 unk_44;
    u32 state;
    u32 unk_4C;
    Unk_Owned* unk_50;
    Unk_Owned* unk_54;
};
struct Unk_Owner404F2C {
    u8 pad_0[0x54];
    Unk_Load404F2C* load;
};
extern "C" void sub_0037432C(void* part, u32 a1);
extern "C" void sub_00139DA4(void* memory);
static void Stop(Unk_Load404F2C* load) {
    if (load->state == 5 || load->state == 2) {
        if (load->unk_54 != 0) {
            sub_0037432C(load->unk_50, 1);
            delete load->unk_50;
            load->unk_50 = 0;
            sub_0037432C(load->unk_54, 1);
            delete load->unk_54;
            load->unk_54 = 0;
            load->state = 2;
        }
        sub_00139DA4(load->unk_40);
        load->unk_40 = 0;
        load->state = 0;
    }
}
static void Drop(Unk_Load404F2C* load) {
    if (load->unk_34 != 0) {
        delete load->unk_34;
        load->unk_34 = 0;
    }
}
extern "C" void sub_00404F2C(Unk_Owner404F2C* me) {
    Stop(me->load);
    Drop(me->load);
}
