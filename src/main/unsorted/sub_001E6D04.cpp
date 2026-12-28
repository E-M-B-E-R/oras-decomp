// file: src/main/unsorted/sub_001E6D04__0x001E6D04.cpp
#include "types.h"
// Class, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x001E6D04 sub_001E6D04 set=fpreg
struct t_0014EA9C {
    t_0014EA9C() {}
    ~t_0014EA9C();
    u32 unk_0[2];
};
class t_001129FC {
public:
    t_001129FC(void* heap);
    u8 pad_0[0x18];
    u8 count;
    u8 pad_19[3];
};
struct Member;
extern "C" {
void sub_001399F0(t_0014EA9C*);
void* sub_003AA200(u32 heap, u32 size);
void* sub_0013FA78(u32 size, void* heap, u32 kind);
u8 sub_004D3620(t_001129FC*);
void sub_001E3D1C(void*, t_001129FC*);
void sub_0014E278(void*, const void*, u32);
void sub_0017727C(void*, t_0014EA9C*);
s32 sub_0016AC24(t_0014EA9C*);
u32 sub_0013E9F0(t_0014EA9C*);
u32 sub_0013E928(t_0014EA9C*);
Member* sub_003B63DC(t_001129FC*, u32);
u32 sub_00153310(Member*);
u32 sub_001532D8(Member*);
u32 sub_0012FD84(Member*);
u32 sub_001E51C8(void*);
struct Work* sub_0014E380();
void sub_0045B554(void*, u32, u32, t_0014EA9C*, t_001129FC*, void*);
}
inline void* operator new(u32 size, void* heap) throw() { return sub_0013FA78(size, heap, 1); }
struct Slot { u16 species; u8 form; u8 level; };
struct Record {
    u16 id;
    u16 year : 7;
    u16 month : 4;
    u16 day : 5;
    Slot slots[4];
};
struct Head { u32 active; u8 kind; Record* record; };
struct Work { u8 pad_0[0x1C]; u8** save; };
struct Source {
    u8 pad_0[0x5F0];
    u8 name[0x249];
    u8 isOther;
    u8 pad_83A[0x2B6];
    u8 hasName;
};
struct Sender {
    u8 pad_0[0x18];
    Head* head;
    u8 pad_1C[4];
    Record plain;
    Record named;
    u8 name[0x30];
    t_001129FC* team;
    Source* source;
};
extern "C" void sub_001E6D04(Sender* me, void* heap, void* clock)
{
    t_0014EA9C date;
    sub_001399F0(&date);
    u8* name = 0;
    Record* record = 0;
    me->head = static_cast<Head*>(sub_003AA200(8, sizeof(Head)));
    if (me->source == 0) {
        me->head->active = 0;
        return;
    }
    me->team = new (heap) t_001129FC(heap);
    sub_001E3D1C(me->source, me->team);
    me->head->active = 1;
    if (me->source->hasName != 0) {
        me->head->kind = 2;
        record = &me->named;
        sub_0014E278(me->name, me->source->name, 0x17);
        me->head->record = &me->named;
        name = me->name;
    } else {
        if (me->source->isOther != 0) {
            me->head->kind = 1;
        } else {
            me->head->kind = 0;
        }
        record = &me->plain;
        me->head->record = &me->plain;
    }
    sub_0017727C(clock, &date);
    u32 year = sub_0016AC24(&date) - 2000;
    if (year > 0x7F) {
        year = 0x7F;
    }
    record->year = year;
    record->month = sub_0013E9F0(&date);
    record->day = sub_0013E928(&date);
    s32 count = sub_004D3620(me->team);
    for (s32 i = 0; i < count; i++) {
        Member* member = sub_003B63DC(me->team, i);
        record->slots[i].species = sub_00153310(member);
        record->slots[i].form = sub_001532D8(member);
        record->slots[i].level = sub_0012FD84(member);
    }
    record->id = sub_001E51C8(me->source);
    sub_0045B554(*sub_0014E380()->save + 0x19BC0, me->head->kind, record->id, &date, me->team, name);
}
