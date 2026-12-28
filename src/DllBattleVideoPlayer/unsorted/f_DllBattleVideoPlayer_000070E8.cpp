// file: src/main/unsorted/_ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex19DataStoreRatingInfoEENS_11__select1stIS6_aEESt4les__DllBattleVideoPlayer_0x000070E8.cpp
#include <functional>
#include <map>
#include <new>
#include <utility>
#include "types.h"
// NEX's map from a rating's slot to its state: insert(value) and the step it calls. The class names
// are from the game's type information, the fields are guesses from the copy.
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

namespace nn {
namespace nex {
typedef unsigned long long u64;
class _DDL_DataStoreRatingInfo {
public:
    virtual ~_DDL_DataStoreRatingInfo() {}
    u64 unk_8;
    u32 unk_10;
    u64 unk_18;
};
class DataStoreRatingInfo : public _DDL_DataStoreRatingInfo {
public:
    virtual ~DataStoreRatingInfo() {}
};
typedef std::pair<const s8, DataStoreRatingInfo> RatingPair;
typedef __rw::__rb_tree<s8, RatingPair, __rw::__select1st<RatingPair, s8>, std::less<s8>, MemAllocator<RatingPair> > RatingTree;
}
}
using namespace nn::nex;

typedef std::map<s8, DataStoreRatingInfo, std::less<s8>, MemAllocator<RatingPair> > RatingMap;
//! DllBattleVideoPlayer:0x000070E8 _ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex19DataStoreRatingInfoEENS_11__select1stIS6_aEESt4lessIaENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_aS8_EESG_RKS6_ set=fpreg
template RatingTree::iterator RatingTree::_C_insert(RatingTree::_C_link_t, RatingTree::_C_link_t, const RatingTree::value_type&);
