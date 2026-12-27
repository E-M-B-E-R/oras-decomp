#include "DllBattle/PanelSpeech.h"

// Functions the module has no copy of: the linker put their one instruction in place of the call and left them
// out (docs/decisions/0012). What shows the calls, in f_DllBattle_00036710: the object is loaded to r0, the result
// read from it to r0, and the object is loaded again right after, where the compiler alone would keep it. The
// classes and all names are guesses.

// inlined: _ZNK15Unk_PanelSpeech7GetDoneEv
s8 Unk_PanelSpeech::GetDone() const {
    return m_done;
}

// inlined: _ZNK13Unk_PanelHold7GetOverEv
u8 Unk_PanelHold::GetOver() const {
    return m_over;
}
