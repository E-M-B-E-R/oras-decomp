// file: src/main/unsorted/_ZN2nn3nex21JobProcessJoinRequestD1Ev__0x00277188.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x00277188 _ZN2nn3nex21JobProcessJoinRequestD1Ev
extern "C" void sub_002AE29C(void* object);
extern "C" const bool data_006124EE;
class t_00240CC4 { public: virtual ~t_00240CC4(); u32 unk_4[0x1A]; };
class t_002A146C { public: ~t_002A146C(); u32 unk_0[4]; };
class t_00241194 { public: ~t_00241194(); u32 unk_0[3]; };
class Unk_Owned { public: virtual ~Unk_Owned(); };
namespace nn { namespace nex {
class JobProcessJoinRequest : public ::t_00240CC4 {
public:
    virtual ~JobProcessJoinRequest();
    void* unk_6C;
    ::Unk_Owned* unk_70;
    ::Unk_Owned* unk_74;
    ::t_002A146C unk_78;
    ::Unk_Owned* unk_88;
    ::t_00241194 unk_8C;
    bool m_valid;
};
JobProcessJoinRequest::~JobProcessJoinRequest() {
    delete unk_70;
    delete unk_74;
    delete unk_88;
    sub_002AE29C(unk_6C);
    if (data_006124EE) {
        m_valid = false;
    }
}
} }
