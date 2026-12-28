// file: src/main/unsorted/_ZN3gfl4heap10CTRExpHeapD0Ev__0x003A9CE8.cpp
// Class names are from the game's type information; other names are guesses.
namespace gfl {
namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase() { m_18 = -1; }
    int unk_4[5];
    int m_18;
};
}  // namespace heap
}  // namespace gfl
namespace gfl {
namespace heap {
class CtrHeapBase : public ::gfl::heap::GflHeapBase {
public:
};
}  // namespace heap
}  // namespace gfl
namespace gfl {
namespace heap {
class CTRExpHeap : public ::gfl::heap::CtrHeapBase {
public:
    virtual ~CTRExpHeap();
};
}  // namespace heap
}  // namespace gfl
namespace gfl {
namespace heap {
//! 0x003A9CE8 _ZN3gfl4heap10CTRExpHeapD0Ev
CTRExpHeap::~CTRExpHeap() {
}
}  // namespace heap
}  // namespace gfl
