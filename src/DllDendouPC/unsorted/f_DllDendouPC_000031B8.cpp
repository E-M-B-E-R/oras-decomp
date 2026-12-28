// file: src/main/unsorted/_ZN3app9dendou_pc9PokeModelD0Ev__DllDendouPC_0x000031B8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllDendouPC:0x000031B8 _ZN3app9dendou_pc9PokeModelD0Ev set=fpreg
struct t_DllDendouPC_00000618 { ~t_DllDendouPC_00000618(); u32 unk_0; };
extern "C" void f_DllDendouPC_00000610(t_DllDendouPC_00000618* model);
namespace app { namespace dendou_pc {
class PokeModel {
public:
    virtual ~PokeModel();
    u8 pad_4[0x10];
    ::t_DllDendouPC_00000618* m_14;
};
PokeModel::~PokeModel() {
    f_DllDendouPC_00000610(m_14);
    delete m_14;
}
} }
