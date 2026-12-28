// file: src/main/unsorted/_ZN6netapp3pss18PssBeaconResponder3vf0EPNS0_10Unk_PacketEyy__0x0043F39C.cpp
#include "types.h"

// The class name is from the game's type information; every other name is a guess.

//! 0x0043F39C _ZN6netapp3pss18PssBeaconResponder3vf0EPNS0_10Unk_PacketEyy set=fpreg
typedef unsigned long long u64;

struct Unk_Pss {
    u8 unk_0[0xBA];
    u8 state;
};
struct Unk_World {
    u8 unk_0[0x13140];
    u8 flags[0x1E28];
    u8 status[0x7BD0];
    u8 friends[0x116A0];
    Unk_Pss pss;
};
struct Unk_Game {
    Unk_World* world;
};
struct Unk_Work {
    u8 unk_0[0x1C];
    Unk_Game* game;
};
extern "C" Unk_Work* sub_0014E380();
extern "C" u32 sub_0012FF58(void* status);
extern "C" u32 sub_0012FE90(void* flags, u32 id);

struct Unk_PersonId {
    u32 region;
    u64 number;
};

struct Unk_Card {
    u32 game : 24;
    u32 unk_3 : 8;
    u8 unk_4[0x40];
    u32 region;
    u64 number;
};

extern "C" Unk_Card* data_0062F808;
extern "C" void* sub_0012BABC();
extern "C" u32 sub_00430700(void* system, const Unk_PersonId* id, u32 a, u32 b);
extern "C" void sub_004608E8(void* friends, u64 user, u32 region, u64 number);

namespace netapp {
namespace pss {

struct Unk_Packet {
    u8 unk_0;
    u8 type;
    u8 kind;
    u8 unk_3;
    bool Is(u8 a, u8 b) const { return type == a && kind == b; }
    Unk_Card* Card() { return reinterpret_cast<Unk_Card*>(data); }

    u8 data[0x50];
};

class PssBeaconResponder {
public:
    virtual void vf0(Unk_Packet* packet, u64 user, u64 sender);

    u8 unk_4[0x53];
    u8 m_stopped;
};

}  // namespace pss
}  // namespace netapp

extern "C" void sub_0043F824(netapp::pss::PssBeaconResponder* me, Unk_Card* card, u64 user, u64 sender);
extern "C" Unk_Card* sub_0012D264(netapp::pss::PssBeaconResponder* me, Unk_Card* card, bool known, u32 on);

static Unk_Pss* Pss() {
    return &sub_0014E380()->game->world->pss;
}

static bool IsOpen() {
    return sub_0012FF58(sub_0014E380()->game->world->status) != 0;
}

static bool Same(const Unk_Card* own, const Unk_Card* card, u32 their) {
    u64 number = own->number;
    if (own->region == their && own->region != 0) {
        return true;
    }
    return card->number == number && number != 0;
}

static void AddFriend(void* friends, u64 user, const Unk_Card& made) {
    u64 number = made.number;
    u32 region = made.region;
    sub_004608E8(friends, user, region, number);
}

static bool IsKnown(u64 user, u32 region) {
    if (user == 0) {
        return false;
    }
    void* system = sub_0012BABC();
    Unk_PersonId id;
    id.region = region;
    id.number = user;
    return sub_00430700(system, &id, 0, 0) != 0;
}

namespace netapp {
namespace pss {

void PssBeaconResponder::vf0(Unk_Packet* packet, u64 user, u64 sender) {
    if (!IsOpen()) {
        return;
    }
    if (!sub_0012FE90(sub_0014E380()->game->world->flags, 0xAB0)) {
        return;
    }
    if (packet->Is(4, 1)) {
        Unk_Card* card = packet->Card();
        if (card->game != 0xC70539) {
            return;
        }
        if (sender != card->number) {
            return;
        }
        if (Same(data_0062F808, card, card->region)) {
            return;
        }
        bool known = IsKnown(user, card->region);
        Unk_Card* made = sub_0012D264(this, card, known, 1);
        if (made == 0) {
            return;
        }
        if (!known) {
            return;
        }
        if (!IsOpen()) {
            return;
        }
        if (!m_stopped) {
            AddFriend(sub_0014E380()->game->world->friends, user, *made);
        }
    } else if (packet->Is(4, 2)) {
        if (Pss()->state == 1) {
            Unk_Card* card = packet->Card();
            if (!m_stopped) {
                sub_0043F824(this, card, user, sender);
            }
        }
    }
}

}  // namespace pss
}  // namespace netapp
