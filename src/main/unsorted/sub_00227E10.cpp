// file: src/main/unsorted/_ZN2nn3nex13StreamManagerC1EhP12Unk_EndPoint__0x00227E10.cpp
#include "types.h"

// The names nn::nex::StreamManager and String are the game's; all other names are guesses.

//! 0x00227E10 _ZN2nn3nex13StreamManagerC1EhP12Unk_EndPoint set=fpreg
namespace nn {
namespace nex {
class String;
}
}
extern "C" {
void* sub_0018490C(u32 size);
u32 sub_00171F48();
void sub_0018BEA0(void* self, const wchar_t* format, const wchar_t* name, u32 value);
void sub_0017F4B4();
extern const wchar_t data_0066DD68[];
extern const wchar_t data_0059ECD8[];
}
class t_0018627C {
public:
    ~t_0018627C();
    u32 unk_0;
    const wchar_t* m_text;
};
class t_0017F3C8 : public t_0018627C {
public:
    t_0017F3C8();
};
class t_00186220 : public t_0018627C {
public:
    t_00186220(const wchar_t* text);
};
struct Unk_Time {
    u32 unk_0[2];
};
struct Unk_Config {
    u8 pad_0[0xd8];
};
extern "C" {
void sub_00235710(Unk_Config* self, const t_0018627C& name);
Unk_Time sub_002356B8(Unk_Config* self, u32 time);
Unk_Time sub_002356DC(Unk_Config* self, u32 time);
}
struct Unk_Configs {
    u8 pad_0[8];
    Unk_Config* others;
    u8 pad_C[4];
    Unk_Config first;
    u8 pad_E8[0xd8];

    Unk_Config* Get() {
        u32 thread = sub_00171F48();
        return thread == 0 ? &first : &others[thread];
    }
};
struct Unk_Options {
    u8 pad_0[0x10];
    u32 number;
    f32 loss;
};
extern "C" {
extern Unk_Options data_00612A50;
extern Unk_Configs data_0066AC08[];
}
class Unk_Emulator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Reset();
    u8 pad_4[0x14];
    f32 loss;
};
struct Unk_EndPoint {
    u8 pad_0[0x88];
    Unk_Emulator emulator;
    Unk_Emulator* Emulator() { return &emulator; }
};
// The one-line setter that the linker put into the caller; this copy of it has the same body.
extern "C" void sub_0033302C(Unk_Emulator* self, f32 loss);
class t_0020A298 {
public:
    t_0020A298(u8 kind, Unk_EndPoint* point);
    void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    u8 unk_0[0x128];
};
class t_00253DE8 {
public:
    t_00253DE8(void* owner, u32 a, u32 b, u32 c);
    void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    u8 unk_0[0x78];
};
extern "C" void sub_002538AC(t_00253DE8* self, t_0020A298* stream, u32 a);

class t_001792E0 {
public:
    t_001792E0();
    virtual ~t_001792E0();
    u32 unk_4;
    u8 unk_8;
};
namespace nn {
namespace nex {
class StreamManager : public t_001792E0 {
public:
    StreamManager(u8 kind, Unk_EndPoint* point);
    virtual ~StreamManager();
    t_0020A298* m_stream;
    u32 unk_10;
    u32 unk_14;
    t_00253DE8* unk_18;
    u8 unk_1C;
    Unk_EndPoint* m_point;
    u8 m_kind;
    u16 unk_26;
};
}
}
static void SetName(const u8& kind) {
    if (data_00612A50.number == 0) {
        sub_00235710(data_0066AC08[kind].Get(), t_00186220(data_0066DD68));
    } else {
        t_0017F3C8 name;
        sub_0018BEA0(&name, data_0059ECD8, data_0066DD68, data_00612A50.number);
        sub_00235710(data_0066AC08[kind].Get(), name);
    }
}
nn::nex::StreamManager::StreamManager(u8 kind, Unk_EndPoint* point) {
    unk_14 = 0;
    m_kind = kind;
    m_point = point;
    sub_0017F4B4();
    SetName(m_kind);
    m_stream = new t_0020A298(m_kind, m_point);
    sub_002356B8(data_0066AC08[m_kind].Get(), 30000);
    sub_002356DC(data_0066AC08[m_kind].Get(), 5000);
    if (data_00612A50.loss > 0.0f) {
        m_point->Emulator()->Reset();
        sub_0033302C(m_point->Emulator(), data_00612A50.loss);
    }
    unk_18 = new t_00253DE8(this, 2, 1, 0);
    sub_002538AC(unk_18, m_stream, 1);
    unk_1C = 0;
    unk_10 = 0;
    unk_26 = 0;
}
