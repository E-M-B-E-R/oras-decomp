// file: src/main/unsorted/sub_00427688__0x00427688.cpp
// The same code as 0x00426B1C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00427688 sub_00427688 set=fpreg
struct Unk_Time { u32 low; u32 high; };
class Unk_Call { public: virtual void vf0(); virtual void Delete(); u8 pad_4[0x54]; Unk_Time timeout; };
struct Unk_Client { u32 unk_0; u8 unk_4; bool busy; u8 pad_6[0x22]; Unk_Call* call; void* link; u8 pad_30[0x18]; void* reply; };
typedef void (Unk_Client::*Unk_Method)();
struct Unk_Methods { u8 pad_0[0xD8]; u32 method[2]; };
extern "C" const Unk_Methods data_005A587C;
extern "C" void* sub_0018490C(u32);
extern "C" Unk_Call* sub_00162530(void* memory, u32);
extern "C" void sub_00147120(Unk_Time*, u32);
extern "C" void sub_0056ECA8(void* reply);
extern "C" u32 sub_0028CD5C(void* link, Unk_Call* call, u32 a, u32 b, void* reply);
extern "C" void sub_0056BEA8(void* memory, Unk_Client* self, u32 low, u32 high, Unk_Call* call);
extern "C" void sub_00427A1C(Unk_Client* self);
static bool Start(Unk_Client* self) {
    if (self->link != 0) {
        self->busy = true;
        return true;
    }
    return false;
}
static Unk_Call* MakeCall(u32 time) {
    void* memory = sub_0018490C(0x78);
    Unk_Call* call = memory != 0 ? sub_00162530(memory, 0) : 0;
    if (call != 0) {
        Unk_Time timeout;
        sub_00147120(&timeout, time);
        call->timeout = timeout;
    }
    return call;
}
extern "C" bool sub_00427688(Unk_Client* self, u32 a, u32 b) {
    if (!self->busy && Start(self)) {
        self->call = 0;
        Unk_Call* call = MakeCall(60000);
        sub_0056ECA8(self->reply);
        if (sub_0028CD5C(self->link, call, a, b, self->reply) != 0) {
            self->call = call;
            void* memory = sub_0018490C(0x14);
            if (memory != 0) {
                sub_0056BEA8(memory, self, data_005A587C.method[0], data_005A587C.method[1], call);
            }
            return true;
        }
        sub_00427A1C(self);
        self->busy = false;
        self->call = 0;
        if (call != 0) {
            call->Delete();
        }
    }
    return false;
}
