// file: src/main/unsorted/_ZThn120_N3app3pss11pss_profile11GraphicWork7Handle2Ej__0x004EFEBC.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x004EFEBC _ZThn120_N3app3pss11pss_profile11GraphicWork7Handle2Ej
class Unk_Child { public: virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(u32 value); };
class Unk_FirstBase { public: virtual void Base0(); u8 pad_4[0x70]; };
class Unk_SecondBase { public: virtual void Second0(); };
class Unk_ThirdBase { public: virtual void Handle0(); virtual void Handle1(); virtual void Handle2(u32 value); };
namespace app { namespace pss { namespace pss_profile {
class GraphicWork : public ::Unk_FirstBase, public ::Unk_SecondBase, public ::Unk_ThirdBase {
public:
    virtual void Handle1();
    virtual void Handle2(u32 value);
    u8 pad_7C[0x1020];
    ::Unk_Child* m_child;
};
void GraphicWork::Handle2(u32 value) {
    if (m_child != 0) {
        m_child->Vf3(value);
    }
}
} } }
