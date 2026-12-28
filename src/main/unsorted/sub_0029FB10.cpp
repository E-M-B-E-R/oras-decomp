// file: src/main/unsorted/_ZN2nn3nex3LogD0Ev__0x0029FB10.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x0029FB10 _ZN2nn3nex3LogD0Ev set=fpreg
extern "C" void sub_0030182C(void* block);
struct Unk_Owned { virtual ~Unk_Owned(); };
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void* p) {
        if (p) {
            Header* block = static_cast<Header*>(p) - 1;
            if (block->m_free) {
                block->m_free(block);
            } else {
                sub_0030182C(block);
            }
        }
    }
private:
    struct Header {
        void (*m_free)(Header* block);
        u32 m_size;
    };
};
class Log : public RootObject {
public:
    Unk_Owned* m_4;
    Unk_Owned* m_8;
    Unk_Owned* m_C;
    virtual ~Log();
};
Log::~Log() {
    delete m_8;
    delete m_4;
    delete m_C;
}
}
}
