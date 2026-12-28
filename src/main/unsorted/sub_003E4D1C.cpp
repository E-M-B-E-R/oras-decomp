// file: src/main/unsorted/_ZN5field16EventPssProclinkD1Ev__0x003E4D1C.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_003B68C0 { public: ~t_003B68C0(); u32 unk_0[6]; };
class t_001ED894 { public: ~t_001ED894(); u32 unk_0[9]; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace gamesystem {
class GameEvent { public: virtual ~GameEvent(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); u8 pad_4[0x14]; };
}
extern "C" {
}
//! 0x003E4D1C _ZN5field16EventPssProclinkD1Ev set=fpreg
namespace netapp { namespace validation {
class PokemonValidationListener { public: virtual void Vf0(); };
} }
namespace field {
class EventPssProclink : public gamesystem::GameEvent, public netapp::validation::PokemonValidationListener {
public:
    virtual ~EventPssProclink();
    u8 pad_1C[0x1C];
    t_003B68C0* unk_38[4];
    t_003B68C0* unk_48[4];
    u8* unk_58;
    u8 pad_5C[0x9C8];
    Unk_Owned* unk_A24;
    u8 pad_A28[0x14];
    Unk_Owned* unk_A3C[4];
};
EventPssProclink::~EventPssProclink() {
    if (unk_A24 != 0) { delete unk_A24; unk_A24 = 0; }
    for (s32 i = 0; i < 4; i++) {
        if (unk_A3C[i] != 0) { delete unk_A3C[i]; unk_A3C[i] = 0; }
        if (unk_48[i] != 0) { delete unk_48[i]; unk_48[i] = 0; }
        if (unk_38[i] != 0) { delete unk_38[i]; unk_38[i] = 0; }
    }
    if (unk_58 != 0) { delete unk_58; unk_58 = 0; }
}
}
