// file: src/main/unsorted/_ZN2nn3nex20BerkeleySocketDriver14BerkeleySocketD0Ev__0x0026E13C.cpp
// Class names are from the game's type information; other names are guesses.
void sub_0030182C(void* block);  // a guess: the heap free NEX's blocks go to

namespace nn {
namespace nex {
// a guess at the layout: a NEX allocation carries 8 bytes before the object, the first word
// the function that frees the block (0: the heap)
struct Unk_BlockHeader {
    void (*free)(Unk_BlockHeader* block);
    unsigned int unk_4;
};

class RootObject {
public:
    static void operator delete(void* p) {
        if (p == 0) {
            return;
        }
        Unk_BlockHeader* block = static_cast<Unk_BlockHeader*>(p) - 1;
        if (block->free != 0) {
            block->free(block);
        } else {
            sub_0030182C(block);
        }
    }
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
class BerkeleySocketDriver {
public:
class BerkeleySocket : public ::nn::nex::RootObject {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual ~BerkeleySocket();
};
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x0026E13C _ZN2nn3nex20BerkeleySocketDriver14BerkeleySocketD0Ev
BerkeleySocketDriver::BerkeleySocket::~BerkeleySocket() {
}
}  // namespace nex
}  // namespace nn
