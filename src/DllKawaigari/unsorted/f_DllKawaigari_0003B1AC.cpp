// file: src/main/unsorted/f_DllKawaigari_0003B1AC__DllKawaigari_0x0003B1AC.cpp
// The same code as DllKawaigari:0x00038F58, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllKawaigari:0x0003B1AC f_DllKawaigari_0003B1AC
struct Motion {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void Play(u32 id);
    u8 pad_4[0x10]; f32 length; u32 unk_18; f32 frame; u8 pad_20[0x2a]; u16 next;
};
struct Appear { u32 vtable; Motion* motion; };
extern "C" void f_DllKawaigari_000004A8(Motion* motion, f32 rate);
extern "C" u32 f_DllKawaigari_0003B1AC(Appear* me) {
    Motion* motion = me->motion;
    if (motion->frame <= motion->length) {
        motion->Play(motion->next);
        f_DllKawaigari_000004A8(motion, 1.0f);
    }
    return 1;
}
