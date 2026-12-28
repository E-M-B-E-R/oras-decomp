// file: src/main/unsorted/_ZN5field36EventEntranceInPerformanceDOWNLADDERD0Ev.cpp
#include "types.h"

// The class names are the game's (vtables.csv); the base event's stand-in name, the fields and
// every other name are guesses.
struct Unk_Field;
struct Unk_Actors;

extern "C" {
Unk_Actors* f_DllFieldEventEntranceIn_000002A8(Unk_Field* field);  // DllField 0x8C078
void f_DllFieldEventEntranceIn_000002F8(Unk_Actors* actors);
}

// the game event base, known by its destructor's import veneer
class t_DllFieldEventEntranceIn_000001A0 {
public:
    virtual ~t_DllFieldEventEntranceIn_000001A0();
    u8 pad_4[0x14];
};

namespace field {
class EventEntranceInPerformanceBase : public t_DllFieldEventEntranceIn_000001A0 {
public:
    virtual ~EventEntranceInPerformanceBase() {}
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();

    u32 unk_18;
    Unk_Field* unk_1C;
    u8 unk_20[0x44];
};

class EventEntranceInPerformanceDOWNLADDER : public EventEntranceInPerformanceBase {
public:
    virtual ~EventEntranceInPerformanceDOWNLADDER();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual void Unk_v7();
    virtual void Unk_v8();
};

// gives the field's actors back what the climb took from them
//! DllFieldEventEntranceIn:0x00001948 _ZN5field36EventEntranceInPerformanceDOWNLADDERD0Ev
EventEntranceInPerformanceDOWNLADDER::~EventEntranceInPerformanceDOWNLADDER() {
    f_DllFieldEventEntranceIn_000002F8(f_DllFieldEventEntranceIn_000002A8(unk_1C));
}
}  // namespace field
