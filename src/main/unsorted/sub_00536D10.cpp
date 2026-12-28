// file: src/main/unsorted/sub_00536D10__0x00536D10.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00536D10 sub_00536D10
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; u32 calls; };
struct Unk_Request { u8 state; u8 pad_1[0x27]; Unk_Error error; Unk_Error GetError() const { return error; } };
struct Unk_Answer { u8 pad_0[0x34]; u32 wanted; u8 pad_38[0x48]; u32 count; u8 closed; bool full; };
struct Unk_Job { u8 pad_0[0x6C]; u32 call; u8 pad_70[0x38]; Unk_Request request; u8 pad_DC[0x24]; Unk_Answer answer; };
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32 calls, u32 id);
struct t_00173464 : Unk_Error { t_00173464(const u32& code); };
extern "C" void sub_005363C8(Unk_Job* me, const Unk_Error& error);
static u32 Find(const Unk_Core* core, u32 id) { return sub_00171FCC(core->calls, id); }
extern "C" void sub_00536D10(Unk_Job* me) {
    if (Find(sub_0017F058(), me->call) == 0) {
        sub_005363C8(me, t_00173464(0x80010004));
        return;
    }
    if (me->request.state != 2) {
        const Unk_Answer& answer = me->answer;
        if (answer.closed) {
            sub_005363C8(me, t_00173464(0x80050017));
            return;
        }
        if (answer.full) {
            sub_005363C8(me, t_00173464(0x80690001));
            return;
        }
        sub_005363C8(me, me->request.GetError());
        return;
    }
    if (me->answer.count != me->answer.wanted) {
        sub_005363C8(me, t_00173464(0x80690001));
        return;
    }
    sub_005363C8(me, t_00173464(0x00010001));
}
