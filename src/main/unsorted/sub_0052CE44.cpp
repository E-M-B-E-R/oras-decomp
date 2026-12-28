// file: src/main/unsorted/_ZN2nn3nex12LatestMedianIiED0Ev__0x0052CE44.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

void sub_00160F18(void*);  // a guess: frees what it is given
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
template <class T>
class LatestMedian : public RootObject {
public:
    virtual ~LatestMedian();
    u32 unk_4;
    T* m_8;
    u8 pad_C[0x18];
    T* m_24;
};
template <class T>
LatestMedian<T>::~LatestMedian() {
    sub_00160F18(m_24);
    sub_00160F18(m_8);
}
//! 0x0052CE44 _ZN2nn3nex12LatestMedianIiED0Ev
template class LatestMedian<int>;
}  // namespace nex
}  // namespace nn
