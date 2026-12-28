// file: src/main/unsorted/sub_003E2A00__0x003E2A00.cpp
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! 0x003E2A00 sub_003E2A00 set=fpreg
struct Unk_LinkKey {
    u32 unk_0[4];
};
class Unk_LinkSource {
public:
    virtual Unk_LinkKey GetKey();
    virtual Unk_LinkKey GetOtherKey(u32 number);
    virtual u32 GetKind();
};
struct Unk_LinkGame {
    u8* unk_0;
    u8 pad_4[0x190];
    Unk_LinkSource* unk_194;
    Unk_LinkSource* unk_198;
    u8 pad_19C[0x10];
    void* unk_1AC;
};
struct Unk_LinkSystem {
    u8 pad_0[0x1C];
    Unk_LinkGame* m_game;
    u8 pad_20[0x18];
    void* m_friends;
};
struct Unk_EventPssProclink {
    u8 pad_0[0x20];
    u8 m_kind;
    u8 m_nextKind;
    u8 pad_22[0xE];
    bool unk_30;
    u8 pad_31[0xEF];
    void* m_me;
    void* m_friend;
};
extern "C" u8 data_005F46C4;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void* sub_0014EA9C(void* a0);
extern "C" bool sub_0016BD98(void* a0, const Unk_LinkKey* key);
extern "C" void* sub_00151D10(void* a0, const Unk_LinkKey* key);
extern "C" void sub_004410B0(void* a0, Unk_LinkSource* source);
extern "C" void sub_003E2A00(Unk_EventPssProclink* self, Unk_LinkSystem* system) {
    self->m_kind = self->m_nextKind;
    data_005F46C4 = 0;
    Unk_LinkGame* game = system->m_game;
    Unk_LinkSource* source = 0;
    if (self->m_kind == 0) {
        source = game->unk_194;
    } else if (self->m_kind == 1) {
        source = game->unk_198;
    }
    if (source == 0) {
        sub_0011F074(0, 0, 0);
    }
    u32 kind = source->GetKind();
    void* friends = system->m_friends;
    Unk_LinkKey key = source->GetKey();
    self->m_me = sub_0014EA9C(friends);
    if (sub_0016BD98(sub_0014EA9C(friends), &key)) {
        Unk_LinkKey other = source->GetOtherKey(0);
        self->m_friend = sub_00151D10(friends, &other);
    } else {
        self->m_friend = sub_00151D10(friends, &key);
    }
    if (kind == 3) {
        self->unk_30 = true;
    } else {
        self->unk_30 = false;
    }
    sub_004410B0(system->m_game->unk_1AC, source);
    *reinterpret_cast<u32*>(system->m_game->unk_0 + 0x2F794) = 0;
}
