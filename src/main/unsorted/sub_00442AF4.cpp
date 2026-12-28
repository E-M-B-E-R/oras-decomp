// file: src/main/unsorted/_ZN6netapp4http13NexHttpClientD1Ev__0x00442AF4.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! 0x00442AF4 _ZN6netapp4http13NexHttpClientD1Ev
namespace netapp { namespace http {
class NexHttpClient {
public:
    virtual ~NexHttpClient();
    bool m_ready;
    bool m_5;
    u8 pad_6[6];
    Unk_Owned* m_C;
    u8 pad_10[0x10];
    Unk_Owned* m_20;
    void Finalize() {
        if (m_ready) {
            SafeDelete(m_C);
            SafeDelete(m_20);
            m_ready = false;
            m_5 = false;
        }
    }
};
NexHttpClient::~NexHttpClient() {
    Finalize();
}
} }
