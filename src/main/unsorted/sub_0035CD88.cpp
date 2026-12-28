// file: src/main/unsorted/_ZN3app4tool9ScrollBar13MarkingObjectD0Ev__0x0035CD88.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void sub_003A3834(void*);
namespace app {
namespace tool {
namespace ScrollBar {
class MarkingObject {
public:
    u8 pad_4[0x1C];
    virtual ~MarkingObject();
    void* m_memory;  // a guess: a block the object owns
};
}  // namespace ScrollBar
}  // namespace tool
}  // namespace app
namespace app {
namespace tool {
namespace ScrollBar {
//! 0x0035CD88 _ZN3app4tool9ScrollBar13MarkingObjectD0Ev set=fpreg
MarkingObject::~MarkingObject() {
    sub_003A3834(m_memory);
}
}  // namespace ScrollBar
}  // namespace tool
}  // namespace app
