// file: src/main/unsorted/f_DllGts_0000A0CC__DllGts_0x0000A0CC.cpp
#include "types.h"

// The entry list of a trade search: moves the marker, chooses an entry or goes back (names are guesses).

extern "C" {
u32 f_DllGts_000007B4(u32 keys, u32 key, u32 a);  // was it just pressed
u32 f_DllGts_000008BC(u32 keys, u32 key, u32 a);  // is it held
u32 f_DllGts_000008AC(void* work);
void f_DllGts_000008B4(u32 to, u32 id);
void f_DllGts_0000070C(void* view, u32 a);
u32 f_DllGts_000002A4(void* work, u32 a);
void f_DllGts_00000734(void* view, u32 pane, u32 id);
void f_DllGts_000003DC(u32 sound, u32 a, s32 b, u32 c);
extern const u32 data_DllGts_0001D258[];
}

struct Unk_InputListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void OnEnd(u32 result);
};

struct Unk_InputWork {
    u8 pad_0[0x90];
    Unk_InputListener* listener;
    u8 pad_94[4];
    u32 state;
    u8 pad_9C[0xC0];
    s32 at;
    u8 pad_160[4];
    void* view;
};

//! DllGts:0x0000A0CC f_DllGts_0000A0CC set=fpreg
static void Show(Unk_InputWork* work) {
    void* view = work->view;
    u32 at = work->at;
    f_DllGts_0000070C(view, 1);
    f_DllGts_00000734(work->view, f_DllGts_000002A4(work, 1), data_DllGts_0001D258[at]);
}

static void Limit(Unk_InputWork* work) {
    if (work->at < 0) {
        work->at = 0;
    } else {
        work->at = work->at > 5 ? 5 : work->at;
    }
}

static void Move(Unk_InputWork* work, s32 by) {
    s32 was = work->at;
    work->at += by;
    Limit(work);
    Show(work);
    if (work->at != was) {
        f_DllGts_000003DC(0x60004, 0, -1, 0);
    }
}

extern "C" bool f_DllGts_0000A0CC(Unk_InputWork* work, u32 keys) {
    if (work->state == 0) {
            if (f_DllGts_000007B4(keys, 0x20, 0)) {
                if (work->listener != 0) {
                    f_DllGts_000008B4(f_DllGts_000008AC(work), 0x21B);
                    return false;
                }
            } else if (f_DllGts_000008BC(keys, 4, 0)) {
                Move(work, -1);
                return false;
            } else if (f_DllGts_000008BC(keys, 8, 0)) {
                Move(work, 1);
                return false;
            } else if (f_DllGts_000007B4(keys, 0x10, 0)) {
                f_DllGts_000008B4(f_DllGts_000008AC(work), data_DllGts_0001D258[work->at]);
                return false;
            }
    } else if (work->state == 6) {
            if (f_DllGts_000007B4(keys, 0x10, 0)) {
                work->listener->OnEnd(6);
                return false;
            }
    }
    return true;
}
