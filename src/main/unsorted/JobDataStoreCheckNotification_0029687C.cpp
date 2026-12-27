#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// JobDataStoreCheckNotification is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
Unk_Error* sub_00173464(Unk_Error*, const u32&);
void sub_002967A0(void*, Unk_Error*);
}

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

class Unk_Error {
public:
    u32 unk_0[3];
};

class Unk_Bytes {
public:
    bool IsEmpty() const { return unk_0 == unk_4; }
    u32 GetSize() const { return unk_4 - unk_0; }

    u8* unk_0;
    u8* unk_4;
    u8* unk_8;
};

class Unk_Stream {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual bool Vf21(u8*, u32);

    bool Write(const Unk_Bytes& bytes) {
        if (bytes.IsEmpty()) {
            return true;
        }
        return Vf21(bytes.unk_0, bytes.GetSize());
    }

    u32 unk_4;
    u32 unk_8;
};

namespace nn {
namespace nex {

class Unk_JobDataStoreCheckNotificationBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobDataStoreCheckNotificationListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(Unk_Stream* a1);
};

class JobDataStoreCheckNotification : public Unk_JobDataStoreCheckNotificationBase, public Unk_JobDataStoreCheckNotificationListener {
public:
    virtual void Handle2(Unk_Stream* a1);

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_002967A0(this, sub_00173464(&error, result));
    }

    u32 unk_6C;
    u8 pad_70[0x14];
    u32 unk_84;
    u8 pad_88[0xb8];
    Unk_Bytes unk_140;
};

//! 0x0029687C _ZN2nn3nex29JobDataStoreCheckNotification7Handle2EP10Unk_Stream
//! 0x004EF6C4 _ZThn104_N2nn3nex29JobDataStoreCheckNotification7Handle2EP10Unk_Stream
void JobDataStoreCheckNotification::Handle2(Unk_Stream* a1) {
    if (sub_0017F058()->IsActive(unk_6C)) {
        a1->unk_8 = unk_84;
        if (!unk_140.IsEmpty()) {
            a1->Write(unk_140);
        }
    } else {
        Fail(0x80010004);
    }
}

}
}
