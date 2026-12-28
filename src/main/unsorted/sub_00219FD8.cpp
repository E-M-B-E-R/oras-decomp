// file: src/main/unsorted/_ZN2nn3nex13ElectionTable13RemoveExpiredEv__0x00219FD8.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! 0x00219FD8 _ZN2nn3nex13ElectionTable13RemoveExpiredEv set=fpreg
extern "C" void sub_00203AA0(unsigned long long* now);  // the time now, in milliseconds (a guess)

namespace nn {
namespace nex {

typedef unsigned long long u64;

class RootObject {
public:
    static void operator delete(void* p);
};

struct Unk_ElectionKey {
    bool operator<(const Unk_ElectionKey& other) const {
        return m_high < other.m_high || (m_high == other.m_high && m_low < other.m_low);
    }

    u32 m_high;
    u32 m_low;
};

struct Unk_Election {
    u64 unk_0;
    u64 unk_8;
    u64 m_expiry;
    u64 unk_18;
    u64 unk_20;
};

class ElectionTable : public RootObject {
public:
    ElectionTable();
    virtual ~ElectionTable();

    Unk_Election* Find(const Unk_ElectionKey& key);
    void RemoveExpired();
    void Remove(const Unk_ElectionKey& key);

    typedef qMap<Unk_ElectionKey, Unk_Election> ElectionMap;

    ElectionMap m_elections;
};

ElectionTable::ElectionTable() {}

ElectionTable::~ElectionTable() {
    m_elections.clear();
}

static bool Unk_IsBefore(const u64& time, u64 now) { const u64 limit = now;
    const u64 value = time;
    return limit > value; }
static bool Unk_IsExpired(const Unk_Election& election, const u64& now) { return Unk_IsBefore(election.m_expiry, now); }
void ElectionTable::RemoveExpired() {
    ElectionMap::iterator it = m_elections.begin();
    while (it != m_elections.end()) {
        ElectionMap::value_type& entry = *it;
        u64 now;
        sub_00203AA0(&now);
        if (Unk_IsExpired(entry.second, now)) {
            m_elections.erase(it++);
        } else {
            ++it;
        }
    }
}

Unk_Election* ElectionTable::Find(const Unk_ElectionKey& key) {
    ElectionMap::iterator it = m_elections.find(key);
    if (it == m_elections.end()) {
        return 0;
    }
    return &it->second;
}

void ElectionTable::Remove(const Unk_ElectionKey& key) {
    ElectionMap::iterator it = m_elections.find(key);
    if (it == m_elections.end()) {
        return;
    }
    m_elections.erase(it);
}


}  // namespace nex
}  // namespace nn
