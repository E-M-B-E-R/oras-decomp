// file: src/main/unsorted/sub_0020C8F8__0x0020C8F8.cpp
#include "types.h"

// What a session does when one of its operations begins or ends. Names are guesses.

struct Unk_NexString {
    void* data;
};

struct Unk_Attributes {
    u8 unk_0[8];
    u8 values[0x800];
    wchar_t first[0x80];
    wchar_t second[0x80];
};

struct Unk_Session {
    u8 unk_0[0x87];
    u8 kind;
    u8 unk_88[0x11C];
    Unk_Attributes attributes;
};

struct Unk_Operation {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual u32 GetKind();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual bool Trace(u32 a);
};

extern "C" {
void sub_00179A00(Unk_NexString* to, const wchar_t* text);
extern const wchar_t data_00599CD0[];
}

struct Unk_GatheringInfo {
    u8 values[4];
    void SetFirst(const wchar_t* text) {
        if (text != 0) {
            sub_00179A00(&unk_4, text);
        } else {
            sub_00179A00(&unk_4, data_00599CD0);
        }
    }
    void SetSecond(const wchar_t* text) {
        if (text != 0) {
            sub_00179A00(&unk_C, text);
        } else {
            sub_00179A00(&unk_C, data_00599CD0);
        }
    }
    Unk_NexString unk_4;
    u32 unk_8;
    Unk_NexString unk_C;
};

struct Unk_Matching {
    u8 unk_0[0x88];
    Unk_GatheringInfo info;
};

struct Unk_Game {
    u8 unk_0[0x28];
    Unk_Matching* unk_28;
};

extern "C" u32 sub_00171F48();

struct Unk_PerThread {
    void Put(u32 at, u32 value) {
        if (at == 0) {
            own = value;
        } else {
            others[at] = value;
        }
    }
    u32 unk_0;
    u32 unk_4;
    u32* others;
    u32 own;
};

extern "C" {
Unk_Game* sub_001712AC(void* a, u32 b, u32 c);
void sub_0026462C(Unk_GatheringInfo* info, const void* values);
void sub_00179A00(Unk_NexString* to, const wchar_t* text);
extern u8 data_0066AB78[];
extern Unk_PerThread data_006699E8;
extern const wchar_t data_00599CD0[];
}

//! 0x0020C8F8 sub_0020C8F8 set=fpreg
static Unk_GatheringInfo* Info() {
    return &sub_001712AC(data_0066AB78, 4, sub_00171F48())->unk_28->info;
}

static void Mark(const Unk_Session* me) {
    u32 at = sub_00171F48();
    data_006699E8.Put(at, me->kind);
}

static const wchar_t* First(const void* data) { 
    const Unk_Attributes* from = static_cast<const Unk_Attributes*>(data);
    return from->first;
}

static const wchar_t* Second(const void* data) { 
    const Unk_Attributes* from = static_cast<const Unk_Attributes*>(data);
    return from->second;
}

static void Finish(const void* data, Unk_Operation* operation, const wchar_t* first, const wchar_t* second) {
    const Unk_Attributes* from = static_cast<const Unk_Attributes*>(data);
    if (operation->GetKind() == 8 || operation->GetKind() == 6) {
        sub_0026462C(Info(), from->values);
        Info()->SetFirst(first);
        Info()->SetSecond(second);
    }
}

extern "C" void sub_0020C8F8(Unk_Session* me, Unk_Operation* operation, u32 when) {
    const wchar_t* first = First(&me->attributes);
    const wchar_t* second = Second(&me->attributes);
    switch (when) {
        case 0:
            operation->Trace(1);
            operation->Trace(2);
            operation->Trace(3);
            operation->Trace(4);
            break;
        case 1:
            if (operation->Trace(1)) {
                if (operation->GetKind() == 8 || operation->GetKind() == 6) {
                    Mark(me);
                }
            }
            operation->Trace(2);
            operation->Trace(3);
            if (operation->Trace(4)) {
                Finish(&me->attributes, operation, first, second);
            }
            break;
    }
}
