// file: src/main/unsorted/_ZN3gfl4heap11CTRUnitHeapD0Ev__0x003A9F34.cpp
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
class CTRUnitHeap : public ::gfl::heap::CtrHeapBase {
public:
    virtual ~CTRUnitHeap();
};
}  // namespace heap
}  // namespace gfl
namespace gfl {
namespace heap {
//! 0x003A9F34 _ZN3gfl4heap11CTRUnitHeapD0Ev
CTRUnitHeap::~CTRUnitHeap() {
}
}  // namespace heap
}  // namespace gfl
