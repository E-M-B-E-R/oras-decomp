// file: src/main/unsorted/_ZN31t_DllBattleVideoPlayer_00001358C1Ev__DllBattleVideoPlayer_0x00001358.cpp
#include <functional>
#include <map>
#include <new>
#include <utility>
#include "types.h"
extern "C" void* f_DllBattleVideoPlayer_000001A0(u32 size);
extern "C" void f_DllBattleVideoPlayer_000001A8(void* memory);
namespace nn {
namespace nex {

// The allocator NEX gives to the standard containers. The class name is from the game's type
// information (MemAllocator<StationProbe>, MemAllocator<URLProbe>); the members are what the
// standard asks of an allocator. That destroy() goes through a pointer of its own is a guess
// from the code of __rb_tree::erase, which keeps a register for it.
template <typename T>
class MemAllocator {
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
        typedef MemAllocator<U> other;
    };

    MemAllocator() throw() {}
    MemAllocator(const MemAllocator&) throw() {}
    template <typename U>
    MemAllocator(const MemAllocator<U>&) throw() {}
    ~MemAllocator() throw() {}

    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }

    pointer allocate(size_type count, const void* = 0) {
        return static_cast<pointer>(f_DllBattleVideoPlayer_000001A0(count * sizeof(T)));
    }
    void deallocate(pointer memory, size_type) { f_DllBattleVideoPlayer_000001A8(memory); }

    size_type max_size() const { return size_type(-1) / sizeof(T); }

    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) {
        T* object = memory;
        object->~T();
    }
};

template <typename T, typename U>
bool operator==(const MemAllocator<T>&, const MemAllocator<U>&) {
    return true;
}
template <typename T, typename U>
bool operator!=(const MemAllocator<T>&, const MemAllocator<U>&) {
    return false;
}
}
}
//! DllBattleVideoPlayer:0x00001358 _ZN31t_DllBattleVideoPlayer_00001358C1Ev set=fpreg
struct Unk_Entry { u32 unk_0[9]; };  // the size is the game's, the contents a guess
class t_DllBattleVideoPlayer_00001358
    : public std::map<u32, Unk_Entry, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, Unk_Entry> > > {
public:
    t_DllBattleVideoPlayer_00001358();
};
t_DllBattleVideoPlayer_00001358::t_DllBattleVideoPlayer_00001358() {}
