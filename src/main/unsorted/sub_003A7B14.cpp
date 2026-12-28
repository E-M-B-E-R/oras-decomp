// file: src/main/unsorted/_ZN3gfl4base13SafeStackAreaD0Ev__0x003A7B14.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! 0x003A7B14 _ZN3gfl4base13SafeStackAreaD0Ev set=fpreg
extern "C" void sub_00139DA4(void* memory);
class Unk_StackArea;
extern "C" void sub_001FBC60(Unk_StackArea* stack);
class Unk_StackArea { public: void Close() { sub_001FBC60(this); } ~Unk_StackArea() { Close(); } u32 unk_0[6]; };
namespace gfl { namespace base {
class SafeStackArea {
public:
    virtual ~SafeStackArea();
    void Free() { if (m_memory != 0) { sub_00139DA4(m_memory); m_memory = 0; } }
    ::Unk_StackArea m_stack;
    void* m_memory;
};
SafeStackArea::~SafeStackArea() {
    m_stack.Close();
    Free();
}
} }
