// file: src/main/unsorted/f_DllUSAreaFriendShip_00001188.cpp
#include "types.h"

// Slot 3 of field::FieldUniqueSequenceAreaFriendShip. All names and argument types are guesses.

struct Unk_FriendShipCtx {
    u8 pad_0[0x24];
    u32 unk_24;
    u8 pad_28[4];
    u32 unk_2C;
};

struct Unk_FriendShipWork {
    u8 pad_0[0x34];
    u32 unk_34;
};

struct Unk_FriendShipSeq {
    u8 pad_0[8];
    Unk_FriendShipCtx* m_ctx;
    Unk_FriendShipWork* m_work;
    u32 m_10;
    void* m_14;
};

extern "C" {
void f_DllUSAreaFriendShip_00000208(void*, u32, u32, s32, u32);
void f_DllUSAreaFriendShip_00001550(Unk_FriendShipWork*, u32);
void f_DllUSAreaFriendShip_00001834(Unk_FriendShipWork*, u32);
}

//! DllUSAreaFriendShip:0x00001188 f_DllUSAreaFriendShip_00001188
extern "C" void f_DllUSAreaFriendShip_00001188(Unk_FriendShipSeq* self) {
    if (self->m_work != 0) {
        Unk_FriendShipCtx* ctx = self->m_ctx;
        f_DllUSAreaFriendShip_00000208(self->m_14, 0, ctx->unk_2C, -1, ctx->unk_24);
        if (self->m_work->unk_34 != 0) {
            f_DllUSAreaFriendShip_00001550(self->m_work, self->m_10);
        } else {
            f_DllUSAreaFriendShip_00001834(self->m_work, self->m_10);
        }
    }
}
