// file: src/main/unsorted/_ZN2nn3nex11MD5ChecksumD0Ev__0x00207A20.cpp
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
class MD5Checksum : public ::nn::nex::RootObject {
public:
    virtual ~MD5Checksum();
};
}  // namespace nex
}  // namespace nn
namespace nn {
namespace nex {
//! 0x00207A20 _ZN2nn3nex11MD5ChecksumD0Ev
MD5Checksum::~MD5Checksum() {
}
}  // namespace nex
}  // namespace nn
