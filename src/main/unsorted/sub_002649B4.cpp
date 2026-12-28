// file: src/main/unsorted/_ZN2nn3nex18StationContactInfoD1Ev__0x002649B4.cpp
#include "types.h"
// Class names with t_ or Unk_ and all field names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
//! 0x002649B4 _ZN2nn3nex18StationContactInfoD1Ev set=fpreg
#include <new>
#include <list>
extern "C" void* sub_00184910(u32 size);
extern "C" void sub_00160F18(void* memory);
template <typename T>
class Unk_Allocator {
public:
    typedef u32 size_type;
    typedef s32 difference_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef T value_type;
    template <typename U>
    struct rebind {
        typedef Unk_Allocator<U> other;
    };
    Unk_Allocator() throw() {}
    Unk_Allocator(const Unk_Allocator&) throw() {}
    template <typename U>
    Unk_Allocator(const Unk_Allocator<U>&) throw() {}
    ~Unk_Allocator() throw() {}
    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }
    pointer allocate(size_type count, const void* = 0) { return static_cast<pointer>(sub_00184910(count * sizeof(T))); }
    void deallocate(pointer memory, size_type) { sub_00160F18(memory); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) { memory->~T(); }
};
class Unk_Url {
public:
    virtual ~Unk_Url();
};
class t_0056E45C : public std::list<Unk_Url, Unk_Allocator<Unk_Url> > {
public:
    ~t_0056E45C();
};
typedef std::list<Unk_Url, Unk_Allocator<Unk_Url> > Unk_List;
static void EraseAll(Unk_List::iterator end, Unk_List::iterator at, Unk_List& list) {
    while (at != end) {
        at = list.erase(at);
    }
}
static void Clear(Unk_List& list) {
    EraseAll(list.end(), list.begin(), list);
}
namespace nn {
namespace nex {
class StationContactInfo {
public:
    virtual ~StationContactInfo();
    u32 unk_4;
    t_0056E45C m_urls;
};
StationContactInfo::~StationContactInfo() {
    Clear(m_urls);
}
}
}
