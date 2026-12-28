// file: src/main/unsorted/sub_002333F4__0x002333F4.cpp
#include "types.h"
// Reads one packet of protocol version 1 from the stream: options, payload and the coding of its type. The class name is the
// game's; field and helper names are guesses.
extern "C" void sub_0017E9BC(void* mutex);  // enters
extern "C" void sub_0017EA10(void* mutex);  // leaves
namespace nn {
namespace nex {
class Buffer {
public:
    virtual ~Buffer();
    u32 unk_4[7];
};
}
}
class t_002A2318 : public nn::nex::Buffer {
public:
    explicit t_002A2318(u32 size);
};
struct Unk_Storage {
    const u8* Data() const { return start + offset; }

    u8 unk_0[0xC];
    const u8* start;
    u32 size;
    u32 unk_14;
    u32 offset;
};
struct Unk_Stream {
    void MoveTo(u32 next) {
        if (storage->size >= next) {
            at = next;
        }
    }
    u32 unk_0;
    u32 unk_4;
    Unk_Storage* storage;
    u32 at;
};
struct Unk_Payload {
    void Clear() { size = 0; offset = 0; }
    u8 unk_0[0x10];
    u32 size;
    u32 unk_14;
    u32 offset;
};
struct Unk_Packet {
    u8 unk_0[0x25];
    u8 kind;
    u8 unk_26[2];
    u8 signature[0x10];
    u32 signatureSize;
    u8 unk_3C[0x9C];
    Unk_Payload* payload;
};
struct Unk_Compressor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Unpack(Unk_Payload* payload);
};
struct Unk_Cipher {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool Decrypt(const Unk_Payload* from, nn::nex::Buffer* to);
    u8 unk_4[0xC];
    u32 mutex;
};
struct Unk_Coding { u8 unk_0[0x10]; Unk_Cipher* cipher; Unk_Compressor* compressor; };
struct Unk_Lock {
    explicit Unk_Lock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_Lock() { if (m_held) { sub_0017EA10(m_mutex); } }
    void* m_mutex;
    s8 m_held;
};
extern "C" bool sub_0023241C(void* me, Unk_Stream* stream, Unk_Packet* packet, u32* options, u32* payload);
extern "C" bool sub_002324FC(void* me, Unk_Stream* stream, Unk_Packet* packet, u32 options);
extern "C" bool sub_0020338C(Unk_Stream* stream, u8* out, u32 size);
extern "C" bool sub_001797F0(Unk_Payload* out, const u8* data, u32 size, u32 at);
extern "C" Unk_Coding* sub_0018E400(u32 type);
extern "C" void sub_002A239C(Unk_Payload* to, nn::nex::Buffer* from);
//! 0x002333F4 sub_002333F4 set=fpreg
static bool Decrypt(Unk_Cipher* cipher, Unk_Payload* payload) {
    Unk_Lock lock(&cipher->mutex);
    t_002A2318 plain(2000);
    bool failed = cipher->Decrypt(payload, &plain);
    sub_002A239C(payload, &plain);
    return failed;
}
extern "C" bool sub_002333F4(void* me, Unk_Stream* stream, Unk_Packet* packet, u32* read) {
    bool result = false;
    if (stream->storage->size != 0) {
        u32 options = 0;
        u32 size = 0;
        if (!sub_0023241C(me, stream, packet, &options, &size)) {
            return false;
        }
        if (!sub_0020338C(stream, packet->signature, sizeof(packet->signature))) {
            return false;
        }
        packet->signatureSize = sizeof(packet->signature);
        const Unk_Storage* storage = stream->storage;
        if (options != 0 && !sub_002324FC(me, stream, packet, options)) {
            return false;
        }
        u32 type = packet->kind >> 4;
        if (type > 11) {
            return false;
        }
        packet->payload->Clear();
        if (size == 0) {
            result = true;
        } else {
            if (stream->at + size > storage->size) {
                return false;
            }
            if (sub_001797F0(packet->payload, storage->Data() + stream->at, size, 0xFFFFFFFF)) {
                u32 next = size;
                next += stream->at;
                stream->MoveTo(next);
                result = true;
                if (packet->payload->size != 0) {
                    Unk_Compressor* compressor = sub_0018E400(type)->compressor;
                    if (compressor != 0) {
                        compressor->Unpack(packet->payload);
                    }
                    Unk_Cipher* cipher = sub_0018E400(type)->cipher;
                    if (cipher != 0 && Decrypt(cipher, packet->payload)) {
                        return false;
                    }
                }
            }
        }
        if (read != 0) {
            *read = stream->at;
        }
    }
    return result;
}
