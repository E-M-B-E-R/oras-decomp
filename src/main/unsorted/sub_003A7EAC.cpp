// file: src/main/unsorted/_ZN3gfl4base15SimpleStackAreaD0Ev__0x003A7EAC.cpp
// Class names are from the game's type information; other names are guesses.
extern "C" void sub_00139DA4(void*);
namespace gfl {
namespace base {
class SimpleStackArea {
public:
    virtual ~SimpleStackArea();
    void* m_memory;
};
}  // namespace base
}  // namespace gfl
namespace gfl {
namespace base {
//! 0x003A7EAC _ZN3gfl4base15SimpleStackAreaD0Ev set=fpreg
SimpleStackArea::~SimpleStackArea() {
    sub_00139DA4(m_memory);
}
}  // namespace base
}  // namespace gfl
