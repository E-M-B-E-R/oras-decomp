// file: src/main/unsorted/_ZN5field17EventSecretBasePcC1EP8Unk_Heap__DllFieldEventSecretBaseMyBasePc_0x0000627C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Heap;
class t_DllFieldEventSecretBaseMyBasePc_00000788 {  // the event's base, known by its constructor
public:
    t_DllFieldEventSecretBaseMyBasePc_00000788(Unk_Heap* heap);
    virtual ~t_DllFieldEventSecretBaseMyBasePc_00000788();
    u8 pad_4[0x14];
};
namespace field {
class EventSecretBasePc : public ::t_DllFieldEventSecretBaseMyBasePc_00000788 {
public:
    EventSecretBasePc(::Unk_Heap* heap);
    virtual ~EventSecretBasePc();
    u32 unk_18;
    u8 pad_1C[0xC];
    u32 unk_28;
};
}  // namespace field
namespace field {
//! DllFieldEventSecretBaseMyBasePc:0x0000627C _ZN5field17EventSecretBasePcC1EP8Unk_Heap
EventSecretBasePc::EventSecretBasePc(::Unk_Heap* heap) : t_DllFieldEventSecretBaseMyBasePc_00000788(heap), unk_18(0), unk_28(0) {}
}  // namespace field
