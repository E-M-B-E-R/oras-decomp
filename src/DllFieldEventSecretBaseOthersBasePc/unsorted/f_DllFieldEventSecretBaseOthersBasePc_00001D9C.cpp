// file: src/main/unsorted/_ZN5field22EventSecretBaseOtherPcC1EP8Unk_Heap__DllFieldEventSecretBaseOthersBasePc_0x00001D9C.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

struct Unk_Heap;
class t_DllFieldEventSecretBaseOthersBasePc_00000368 {  // the event's base, known by its constructor
public:
    t_DllFieldEventSecretBaseOthersBasePc_00000368(Unk_Heap* heap);
    virtual ~t_DllFieldEventSecretBaseOthersBasePc_00000368();
    u8 pad_4[0x14];
};
namespace field {
class EventSecretBaseOtherPc : public ::t_DllFieldEventSecretBaseOthersBasePc_00000368 {
public:
    EventSecretBaseOtherPc(::Unk_Heap* heap);
    virtual ~EventSecretBaseOtherPc();
    u32 unk_18;
    u8 pad_1C[0xC];
    u32 unk_28;
};
}  // namespace field
namespace field {
//! DllFieldEventSecretBaseOthersBasePc:0x00001D9C _ZN5field22EventSecretBaseOtherPcC1EP8Unk_Heap
EventSecretBaseOtherPc::EventSecretBaseOtherPc(::Unk_Heap* heap) : t_DllFieldEventSecretBaseOthersBasePc_00000368(heap), unk_18(0), unk_28(0) {}
}  // namespace field
