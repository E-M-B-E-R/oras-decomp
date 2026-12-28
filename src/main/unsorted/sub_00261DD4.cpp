// file: src/main/unsorted/sub_00261DD4__0x00261DD4.cpp
#include "types.h"

// Buffer, ByteStream, String and StationURL are the game's names; every other name and the fields are guesses.
extern "C" void* sub_00184910(u32 size);
extern "C" u16 sub_0018CCFC(void* url);

struct Unk_Object {
    static void* operator new(u32 size) throw() { return sub_00184910(size); }
    static void* operator new(u32, void* memory) throw() { return memory; }
    static void operator delete(void* p);
};
struct Unk_Buffer : Unk_Object {
    virtual void vf0();
    virtual void vf1();
    s32 m_count;
    u8 m_done;
    u32 m_data;
    u32 m_size;
    u32 unk_14;
    u32 m_start;
    u32 unk_1C;

// the address of the first byte in use
    u32 Data() const { return m_start + m_data; }
};
struct t_00173254 : Unk_Buffer {
    t_00173254();
};
struct t_0018627C {
    ~t_0018627C();
    void* unk_0;
    void* unk_4;
};
struct t_00186220 : t_0018627C {
    t_00186220(const wchar_t* value);
};
struct t_0017328C {
    ~t_0017328C();
    void* unk_0;
    s32 m_count;
    u8 m_done;
    u8* m_data;
    u32 m_size;
    u32 unk_14;
    u32 m_start;
    u32 unk_1C;
    const u8* Data() const { return m_data + m_start; }
};
struct t_002A2114 : t_0017328C {
    t_002A2114(const t_0018627C& text);
};
extern "C" void sub_001797F0(Unk_Buffer* to, const void* data, u32 size, u32 at);

// the stream's destructor, known by its address
struct t_00170C48 {
    ~t_00170C48();
};
namespace nn {
namespace nex {
class ByteStream : public t_00170C48 {
public:
    ByteStream() {
        m_buffer = new t_00173254();
        Rewind(0);
    }
    void Rewind(u32 at) {
        m_mode = 0;
        m_at = at;
    }
    virtual void vf0();
    virtual void vf1();
    u8 m_mode;
    Unk_Buffer* m_buffer;
    u32 m_at;
};
}
}
static inline u16 Swap(u32 value) {
    return static_cast<u16>((__rev(value) >> 16) | (__rev(value) << 16));
}
struct Unk_Address {
    u8 pad_0[6];
    u16 port;
};
extern "C" void sub_0017E7D8(void* url, u32 ready);
struct Unk_NetSettings {
    u8 pad_0[0x32];
    u16 port;
    u8 pad_34[0x118];
    u32 probes;
};
struct t_00205618 {
    ~t_00205618();
    void* unk_0;
    Unk_Address* m_address;
    u8 m_kind;
    u8 pad_9[0x5B];
    u8 m_ready;
    u8 m_edited;

    void Prepare() {
        
        if (m_ready == 0) {
            sub_0017E7D8(this, m_ready);
        }
    }
    void SetEdited(u8 edited) { m_edited = edited; }
    void SetPort(const Unk_NetSettings* settings) {
        u16 port = settings->port;
        sub_0018CCFC(this);
        m_address->port = Swap(port);
        SetEdited(0);
    }
    void SetKind(const u8& kind) {
        Prepare();
        Store(kind);
    }
    void Store(u8 kind) {
        m_kind = kind;
        SetEdited(0);
    }
    Unk_Address* Address() {
        Prepare();
        return m_address;
    }
};
struct t_00205560 : t_00205618 {
    t_00205560();
};
struct Unk_Result {
    u32 unk_0[4];
};
struct Unk_Sender {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(t_00205618* url, u32 data, u32 size, u32 time);
};
struct Unk_Socket {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_Result vf6(Unk_Address* to, u8 kind, u8 mode, Unk_Buffer* data, u32 time, u32 a5);
    u8 m_kind;
    u8 pad_5[7];
    u8 m_mode;
};
struct Unk_Prober {
    u8 pad_0[0x10];
    Unk_Socket* m_socket;
    u32 unk_14;
    Unk_Sender* m_sender;
};
extern "C" Unk_NetSettings data_006124E0;

//! 0x00261DD4 sub_00261DD4 set=fpreg
static bool Before(u32 at, const u32* count) {
    u32 probes = *count;
    return at < probes;
}
static s32 Add(s32* count, s32 by) {
    s32 now;
    do {
        now = __ldrex(count);
        now += by;
    } while (__strex(now, count) != 0);
    return now;
}
static bool Finish(Unk_Buffer* buffer) {
    if (Add(&buffer->m_count, -1) != 0) {
        return false;
    }
    u8 done = buffer->m_done;
    if (done != 0) {
        return false;
    }
    done = 1;
    buffer->m_done = done;
    return true;
}
static void Release(Unk_Buffer* buffer) {
    if (Finish(buffer)) {
        buffer->vf1();
    }
}
static void Append(nn::nex::ByteStream& to, const t_0017328C& from) {
    const u8* data = from.Data();
    u32 size = from.m_size;
    sub_001797F0(to.m_buffer, data, size, 0xFFFFFFFF);
}
extern "C" void sub_00261DD4(Unk_Prober* me, u32, u32 time) {
    
    t_00205560 url;
    url.SetPort(&data_006124E0);
    url.SetKind(3);
    void* memory = Unk_Object::operator new(sizeof(t_00173254));
    Unk_Buffer* buffer = memory != 0 ? new (memory) t_00173254() : 0;
    nn::nex::ByteStream stream;
    Append(stream, t_002A2114(t_00186220(L"Dummy")));
    sub_001797F0(buffer, stream.m_buffer, stream.m_buffer->m_size, 0xFFFFFFFF);
    for (u32 i = 0; Before(i, &data_006124E0.probes); i++) {
        if (me->m_sender != 0) {
            Unk_Sender* sender = me->m_sender;
            sender->vf3(&url, buffer->Data(), buffer->m_size, time);
        } else if (me->m_socket != 0) {
            Unk_Socket* socket = me->m_socket;
            socket->vf6(url.Address(), socket->m_kind, socket->m_mode, buffer, time, 0);
        }
    }
    Release(buffer);
}
