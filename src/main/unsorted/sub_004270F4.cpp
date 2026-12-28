// file: src/main/unsorted/sub_004270F4__0x004270F4.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x004270F4 sub_004270F4 set=fpreg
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
namespace nn { namespace nex {
struct Gathering {
    u32 unk_0;
    u32 m_id;
    u32 m_owner;
    u32 m_group;
    u8 pad_10[0x44];
    u32 unk_54;
};
class String;
template <typename T>
class Unk_Root {
public:
    Unk_Root(T* object) : m_object(object) {}
    virtual ~Unk_Root() {}
    T* Release() const {
        T* object = m_object;
        m_object = 0;
        return object;
    }
    mutable T* m_object;
};
template <typename T, typename I>
class AnyObjectHolder : public Unk_Root<T> {  // owns what it points to; a copy takes it over
public:
    AnyObjectHolder(const AnyObjectHolder& other) : Unk_Root<T>(other.Release()) {}
    virtual ~AnyObjectHolder();
};
} }
typedef nn::nex::Gathering Unk_Gathering;
typedef nn::nex::AnyObjectHolder<nn::nex::Gathering, nn::nex::String> Unk_Holder;
typedef std::list<Unk_Holder, Unk_Allocator<Unk_Holder> > Unk_List;
class t_0018627C {
public:
    ~t_0018627C();
    u32 unk_0[2];
};
class t_00217954 {
public:
    ~t_00217954();
    u32 unk_0;
    const wchar_t* m_text;
    u8 unk_8[0x20C];
};
class t_00186220 : public t_0018627C {
public:
    t_00186220(const wchar_t* text);
};
struct Unk_Place {
    const char* file;
    u32 line;
};
struct Unk_Error {
    u32 unk_0;
    Unk_Place unk_4;
};
class Unk_Listener {
public:
    virtual void OnJoined(const u32* id);
    virtual void OnFound(Unk_List* found);
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void OnCancel();
    virtual void OnError(const Unk_Error* error, const void* text);
};
struct Unk_Call {
    u8 pad_0[0x10];
    u8 m_state;
    u8 pad_11[0x27];
    Unk_Error m_error;
};
struct Unk_Current {
    u8 pad_0[8];
    Unk_Gathering* m_gathering;
};
struct Unk_Owner {
    u8 pad_0[5];
    u8 m_busy;
    u8 pad_6[2];
    u32 m_id;
    u8 pad_C[8];
    Unk_Listener* m_listener;
    u8 pad_18[8];
    u32 m_owner;
    u8 pad_24[4];
    u32 unk_28;
    Unk_Current* m_current;
    Unk_List* m_found;
    u8 pad_34[0x10];
    Unk_Holder* m_result;
};
extern "C" {
bool sub_00152500(const Unk_Error* error);
void sub_002178E4(t_00217954* self);
void sub_00217760(t_00217954* self, u32 value);
void sub_002AC23C(const t_00186220& text);
void sub_00426D58(Unk_Owner* me, const void* text);
const void* sub_001467B4(const Unk_Error* error);
void sub_0056E83C(Unk_List* list);
}
static Unk_Error Get(const Unk_Call* call) { return call->m_error; }
static void Fail(Unk_Owner* me, const Unk_Error* error) {
    if (me->m_listener != 0) {
        const void* text = sub_001467B4(error);
        me->m_listener->OnError(error, text);
    }
}
static void Report(u32 id) {
    t_00217954 stream;
    sub_002178E4(&stream);
    sub_00217760(&stream, id);
    sub_002AC23C(t_00186220(stream.m_text));
}
extern "C" void sub_004270F4(Unk_Owner* me, const Unk_Call* call) {
    me->m_busy = 0;
    me->unk_28 = 0;
    if (call->m_state == 4) {
        if (me->m_listener != 0) {
            me->m_listener->OnCancel();
        }
        return;
    }
    const Unk_Error error = Get(call);
    if (sub_00152500(&error)) {
        Unk_Gathering* gathering = me->m_result->m_object;
        me->m_id = gathering->m_id;
        Report(me->m_id);
        sub_00426D58(me, &gathering->unk_54);
        me->m_owner = gathering->m_owner;
        if (me->m_current != 0 && me->m_current->m_gathering != 0 && me->m_current->m_gathering->m_group == me->m_owner) {
            if (me->m_listener != 0) {
                me->m_listener->OnJoined(&me->m_id);
            }
        } else {
            sub_0056E83C(me->m_found);
            me->m_found->push_back(*me->m_result);
            if (me->m_listener != 0) {
                me->m_listener->OnFound(me->m_found);
            }
        }
    } else {
        Fail(me, &error);
    }
    me->m_busy = 0;
}
