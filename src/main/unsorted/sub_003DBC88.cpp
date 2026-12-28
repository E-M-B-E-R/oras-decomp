// file: src/main/unsorted/sub_003DBC88__0x003DBC88.cpp
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! 0x003DBC88 sub_003DBC88
struct Unk_CloseHolder {
    u8 pad_0[0x74];
    void* unk_74;
    void Forget() { unk_74 = 0; }
};
struct Unk_CloseSystem {
    u8 pad_0[0x1C];
    void* m_game;
    u8 pad_20[0x28];
    void* m_field;
    Unk_CloseHolder* unk_4C;
};
struct Unk_EventFieldClose {
    u8 pad_0[0x18];
    u32 m_step;
    u8 m_kind;
    u8 pad_1D[3];
    bool (*m_before)(void*, Unk_CloseSystem*);
    bool (*m_ready)(void*, Unk_CloseSystem*);
    void* m_data;
};
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void sub_0019C4A0(void* field, u32 kind);
extern "C" bool sub_004A6E48(Unk_CloseSystem* system);
extern "C" void* sub_0012BAEC();
extern "C" void sub_00129108(void* a0, void* a1);
extern "C" void sub_0046ED3C(void* game);
static inline bool IsClosed(Unk_CloseSystem* system) {
    return !sub_004A6E48(system);
}
extern "C" u32 sub_003DBC88(Unk_EventFieldClose* self, Unk_CloseSystem* system) {
    void* field = system->m_field;
    switch (self->m_step) {
    case 0:
        if (self->m_before != 0) {
            if (self->m_before(self->m_data, system)) {
                self->m_step++;
                return 0x21;
            }
            break;
        }
        self->m_step = 1;
    case 1:
        if (self->m_ready != 0 && !self->m_ready(self->m_data, system)) {
            break;
        }
        if (field == 0) {
            sub_0011F074(0, 0, 0);
        }
        self->m_step++;
        break;
    case 2:
        sub_0019C4A0(field, self->m_kind);
        self->m_step++;
        break;
    case 3:
        if (!(self->m_kind <= 2 ? IsClosed(system) : field == 0)) {
            break;
        }
        if (self->m_kind <= 2) {
            sub_00129108(sub_0012BAEC(), system->unk_4C->unk_74);
            system->unk_4C->Forget();
        }
        sub_0046ED3C(system->m_game);
        return 1;
    }
    return 0;
}
