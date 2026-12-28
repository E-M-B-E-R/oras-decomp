// file: src/main/unsorted/_ZN8savedata19PssPersonalSaveDataD1Ev__0x004608B0.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004608B0 _ZN8savedata19PssPersonalSaveDataD1Ev
extern "C" void sub_003016E0(void* dst, u32 size);
namespace savedata {
class SaveDataInterface {
public:
    virtual ~SaveDataInterface() {}
};
class PssPersonalSaveData : public SaveDataInterface {
public:
    virtual ~PssPersonalSaveData();
    u32 unk_4;
    u8 m_data[0x4E28];
};
PssPersonalSaveData::~PssPersonalSaveData() {
    sub_003016E0(m_data, sizeof(m_data));
}
}
