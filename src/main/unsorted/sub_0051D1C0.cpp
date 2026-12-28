// file: src/main/unsorted/sub_0051D1C0__0x0051D1C0.cpp
#include <string.h>
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.
struct Unk_Methods {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    u32 unk_14;
    u32 (*unk_18)(void* to, u32 a1);
};
struct Unk_State {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    void* unk_18;
};
struct Unk_Session {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 pad_14[0xC];
    u32 unk_20;
    void* unk_24;
    u32 unk_28;
    Unk_Methods* unk_2C;
    Unk_State* unk_30;
};

extern "C" {
void* sub_001D1CA8();
Unk_State* sub_001D1EB0(u32 size);
void* sub_001CFE14();
u32 sub_001CA2B8(void** to, void* heap);
u32 sub_0051BFF0(u32 code);
void sub_001CEA54(void* a0);
void sub_001CA294(void* a0);
void sub_0051C564(void* a0);
void sub_0051C678(void* a0);
void sub_001D1DC8(void* memory);
void sub_001CA310(void* a0, void* a1);
}

//! 0x0051D1C0 sub_0051D1C0
static inline bool HasFlags(const Unk_Session* me, u32 flags) {
    return (me->unk_10 & flags) == flags;
}
extern "C" u32 sub_0051D1C0(Unk_Session* me) {
    u32 result = 0x2715;
    Unk_Methods* methods = me->unk_2C;
    void* heap = sub_001D1CA8();
    if (methods == 0) {
        result = 0x2719;
    } else {
        Unk_State* state = sub_001D1EB0(sizeof(Unk_State));
        if (state != 0) {
            memset(state, 0, sizeof(Unk_State));
            me->unk_30 = state;
            state->unk_8 = methods->unk_14;
            result = 0x271B;
            if (me->unk_8 == 1) {
                if (HasFlags(me, 0x50) && methods->unk_C != 0) {
                    state->unk_14 |= 8;
                }
                if (HasFlags(me, 0x48) && methods->unk_8 != 0) {
                    state->unk_14 |= 4;
                }
                if (HasFlags(me, 0x30) && methods->unk_4 != 0) {
                    state->unk_14 |= 2;
                }
                if (HasFlags(me, 0x28) && methods->unk_0 != 0) {
                    state->unk_14 |= 1;
                }
                if (state->unk_14 != 0) {
                    result = methods->unk_18(&state->unk_C, 0);
                    if (result == 0) {
                        bool ready = true;
                        if (me->unk_24 == 0) {
                            me->unk_24 = sub_001CFE14();
                            if (me->unk_24 == 0) {
                                result = 0x2715;
                                ready = false;
                            } else {
                                me->unk_20 |= 8;
                            }
                        }
                        if (ready) {
                            if (methods->unk_10 == 0) {
                                return result;
                            }
                            result = sub_001CA2B8(&state->unk_18, heap);
                            if (result != 0) {
                                result = sub_0051BFF0(result);
                            } else {
                                sub_001CA310(state->unk_18, methods->unk_10);
                            }
                            if (result == 0) {
                                return result;
                            }
                        }
                    }
                }
            }
        }
    }
    Unk_State* state = me->unk_30;
    if (state != 0) {
        sub_001CEA54(state->unk_4);
        sub_001CA294(state->unk_18);
        sub_0051C564(&state->unk_C);
        sub_0051C564(&state->unk_10);
        sub_0051C678(state);
        sub_001D1DC8(state);
        me->unk_30 = 0;
    }
    return result;
}
