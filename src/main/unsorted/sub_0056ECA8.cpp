// file: src/main/unsorted/sub_0056ECA8__0x0056ECA8.cpp
// The same code as 0x0056E83C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0056ECA8 sub_0056ECA8 set=fpreg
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
    void destroy(pointer memory) {
        memory->~T();
    }
};
class Unk_Value {
public:
    virtual ~Unk_Value();
};
typedef std::list<Unk_Value, Unk_Allocator<Unk_Value> > Unk_List;
extern "C" void sub_0056ECA8(Unk_List* self) {
    self->clear();
}
