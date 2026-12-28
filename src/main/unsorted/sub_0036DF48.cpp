// file: src/main/unsorted/sub_0036DF48__0x0036DF48.cpp
// The same code as 0x0036DEEC, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0036DF48 sub_0036DF48
struct Unk_System {
    u8 pad_0[0x6C];
    void (*onError)(const void*);
};
extern "C" Unk_System data_006173F0;
extern "C" const u8 data_005A55FC[];
struct Unk_Counter {
    u8 pad_0[0xC];
    u32 count;
};
struct Unk_File {
    virtual void vf0();
    virtual void Release();
};
struct Unk_Request {
    Unk_File* file;
    u8 pad_4[0xC];
    Unk_Counter* counter;
};
static inline void Halt() {
    Unk_System* system = &data_006173F0;
    while (true) {
        if (system->onError != 0) {
            system->onError(data_005A55FC);
        }
    }
}
extern "C" void sub_0036DF48(void* self, Unk_Request* request) {
    Unk_Counter* counter = request->counter;
    if (counter->count == 0) {
        Halt();
    }
    counter->count--;
    if (request->file != 0) {
        request->file->Release();
    }
}
