// file: src/main/unsorted/_ZN6netapp4http13NexHttpClientD0Ev__0x00442A84.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00442A84 _ZN6netapp4http13NexHttpClientD0Ev set=fpreg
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
