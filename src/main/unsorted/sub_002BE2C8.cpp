// file: src/main/unsorted/_ZN2nn3pia5local19UdsTransportAdapterD0Ev__0x002BE2C8.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x002BE2C8 _ZN2nn3pia5local19UdsTransportAdapterD0Ev
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void sub_001609E0(void* memory);
class t_00250654 { public: virtual ~t_00250654(); u8 pad_4[0x64]; };
namespace nn { namespace pia { namespace local {
class UdsTransportAdapter : public ::t_00250654 {
public:
    virtual ~UdsTransportAdapter();
    void operator delete(void* memory) { sub_001609E0(memory); }
    void Release() { delete m_68; m_68 = 0; }
    ::Unk_Owned* m_68;
};
UdsTransportAdapter::~UdsTransportAdapter() { Release(); }
} } }
