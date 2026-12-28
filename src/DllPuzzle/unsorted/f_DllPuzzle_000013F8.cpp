// file: src/main/unsorted/_ZN3app6puzzle17ContingencyObjectD0Ev__DllPuzzle_0x000013F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPuzzle:0x000013F8 _ZN3app6puzzle17ContingencyObjectD0Ev set=fpreg
struct Unk_System { u8 pad_0[0x14]; void* m_14; };
extern "C" void f_DllPuzzle_00007154(void* object);
extern "C" void* f_DllPuzzle_000001C8(void* manager);
extern "C" void f_DllPuzzle_00000260(void* heap, u32 id);
namespace app { namespace puzzle {
class ContingencyObject {
public:
    virtual ~ContingencyObject();
    ::Unk_System* m_4;
};
ContingencyObject::~ContingencyObject() {
    f_DllPuzzle_00007154(this);
    f_DllPuzzle_00000260(f_DllPuzzle_000001C8(m_4->m_14), 0x12);
}
} }
