// file: src/main/unsorted/sub_0016FA60__0x0016FA60.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! 0x0016FA60 sub_0016FA60 set=fpreg
#include <new>
#include <list>
extern "C" void* sub_00184910(u32 size);
extern "C" void sub_00160F18(void* memory);
template <typename T>
class Unk_PoolAllocator {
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
        typedef Unk_PoolAllocator<U> other;
    };
    Unk_PoolAllocator() throw() {}
    Unk_PoolAllocator(const Unk_PoolAllocator&) throw() {}
    template <typename U>
    Unk_PoolAllocator(const Unk_PoolAllocator<U>&) throw() {}
    ~Unk_PoolAllocator() throw() {}
    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }
    pointer allocate(size_type count, const void* = 0) { return static_cast<pointer>(sub_00184910(count * sizeof(T))); }
    void deallocate(pointer memory, size_type) { sub_00160F18(memory); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) { memory->~T(); }
};
class Unk_Value {
public:
    virtual ~Unk_Value();
};
typedef std::list<Unk_Value, Unk_PoolAllocator<Unk_Value> > Unk_List;
static void EraseAll(Unk_List& list, Unk_List::iterator at, Unk_List::iterator end) {
    while (at != end) {
        at = list.erase(at);
    }
}
extern "C" void sub_0016FA60(Unk_List* self) {
    EraseAll(*self, self->begin(), self->end());
}
