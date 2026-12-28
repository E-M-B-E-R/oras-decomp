// file: src/main/unsorted/_ZN2nn3fnd11ExpHeapBaseD1Ev__0x00201964.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x00201964 _ZN2nn3fnd11ExpHeapBaseD1Ev
extern "C" void sub_00178358(void** heap);
struct t_0014643C { virtual ~t_0014643C(); };
namespace nn { namespace fnd {
class ExpHeapBase : public t_0014643C {
public:
    virtual ~ExpHeapBase();
    u8 pad_4[0x14];
    void* m_heap;
private:
    void Finalize() {
        if (m_heap != 0) {
            sub_00178358(&m_heap);
            m_heap = 0;
        }
    }
};
ExpHeapBase::~ExpHeapBase() {
    Finalize();
}
} }
