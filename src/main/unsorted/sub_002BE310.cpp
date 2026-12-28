// file: src/main/unsorted/_ZN2nn3pia5local19UdsTransportAdapterD1Ev__0x002BE310.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x002BE310 _ZN2nn3pia5local19UdsTransportAdapterD1Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_00250654 { public: virtual ~t_00250654(); u8 pad_4[0x64]; };
namespace nn { namespace pia { namespace local {
class UdsTransportAdapter : public ::t_00250654 {
public:
    virtual ~UdsTransportAdapter();
    void Release() {
        delete m_68;
        m_68 = 0;
    }
    ::Unk_Owned* m_68;
};
UdsTransportAdapter::~UdsTransportAdapter() {
    Release();
}
} } }
