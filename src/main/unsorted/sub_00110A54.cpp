// file: src/main/unsorted/sub_00110A54__0x00110A54.cpp
#include "types.h"
// Structs, fields and names are guesses; offsets, types and calls are from the binary.
typedef unsigned long long u64;
struct Unk_SleepState {
    u8 unk_0;
    s8 m_skipped;
    u8 m_wanted;
    u8 m_applied;
};
struct Unk_Sound {
    u8 pad_0[4];
    s32 m_step;
    u8 pad_8[0x1C];
    void* m_player;
};
struct Unk_System {
    u8 pad_0[0x54];
    Unk_Sound* m_sound;
};
class Unk_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void OnSleep();
    virtual void OnWake();
};
struct Unk_Mutex { u32 unk_0[4]; };
struct Unk_Listeners {
    u8 pad_0[8];
    Unk_Listener* m_items[32];
    Unk_Mutex m_mutex;
};
extern "C" {
extern Unk_SleepState data_005F5014;
extern u32 data_005F5048[];
extern Unk_System data_0063106C;
extern Unk_Listeners* data_0062F814;
extern const u64 data_00616DE8;
void sub_0012607C(u32);
void sub_00132F60(void*);
void sub_0012605C(u32);
u32 sub_0011AC80();
void sub_00111B30(void*);
void sub_0011DA9C(void*, u32, u32);
void sub_00111B68(void*, u32, f32);
void sub_0011DA70(void*, u32, u32);
void sub_00111AF4(void*, u32, f32);
void sub_0011B7F4();
u32 sub_0011B83C();
void sub_00112054();
void sub_00160294(Unk_Mutex*);
void sub_0016035C(Unk_Mutex*);
void sub_0011A6D0();
void sub_0011B3C0(u32, u32, u32, u32, u32, u64);
u32 sub_00110094();
u32 sub_0010FF08();
void sub_0011EC74();
}
//! 0x00110A54 sub_00110A54
static void Allow() {
    sub_00132F60(data_005F5048);
    sub_0012605C(1);
}
static void Apply() {
    if (data_005F5014.m_applied != data_005F5014.m_wanted) {
        data_005F5014.m_applied = data_005F5014.m_wanted;
        if (data_005F5014.m_wanted != 0) {
            sub_0012607C(0);
        } else {
            Allow();
        }
    }
}
static void Quiet(Unk_Sound* sound, bool none) {
    sub_00111B30(sound->m_player);
    sub_0011DA9C(sound->m_player, none, 1);
    sub_00111B68(sound->m_player, 0, 1.0f);
    sub_0011DA70(sound->m_player, none, 1);
    sub_00111AF4(sound->m_player, 0, 0.0f);
    sound->m_step = none;
}
static void Prepare() {
    if ((sub_0011AC80() & ~data_005F5014.m_skipped) != 0) {
        Unk_Sound* sound = data_0063106C.m_sound;
        if (sound->m_step == -1) {
            if (data_005F5014.m_wanted == 0) {
                data_005F5014.m_skipped = 1;
                return;
            }
            if (sound->m_player != 0) {
                Quiet(sound, 0);
            }
        }
        sub_0011B7F4();
    }
}
class Unk_Lock {
public:
    Unk_Lock(Unk_Mutex* mutex) : m_mutex(mutex) { sub_00160294(m_mutex); }
    ~Unk_Lock() { sub_0016035C(m_mutex); }
    Unk_Mutex* m_mutex;
};
static void TellSleep(Unk_Listeners* all) {
    Unk_Mutex& mutex = all->m_mutex;
    Unk_Lock lock(&mutex);
    for (u32 i = 0; i < 32; i++) {
        if (all->m_items[i] != 0) {
            all->m_items[i]->OnSleep();
        }
    }
}
static void WakeAll(Unk_Listeners* all) {
    for (u32 i = 0; i < 32; i++) {
        if (all->m_items[i] != 0) {
            all->m_items[i]->OnWake();
        }
    }
}
static void TellWake(Unk_Listeners* all) {
    Unk_Mutex* mutex = &all->m_mutex;
    sub_00160294(mutex);
    WakeAll(all);
    sub_0016035C(mutex);
}
extern "C" bool sub_00110A54() {
    Apply();
    Prepare();
    if (sub_0011B83C()) {
        sub_00112054();
        sub_0012607C(0);
        TellSleep(data_0062F814);
        sub_0011A6D0();
        sub_0011B3C0(0, 0, 0, 0, 0, data_00616DE8);
        if (data_005F5014.m_wanted == 0) {
            Allow();
        }
        if (sub_00110094() || sub_0010FF08()) {
            return false;
        }
        TellWake(data_0062F814);
        sub_0011EC74();
    }
    return true;
}
