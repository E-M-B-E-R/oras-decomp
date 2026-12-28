// file: src/main/unsorted/_ZN7contest5photo10View_UpperD0Ev__DllContestPhoto_0x00001570.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllContestPhoto:0x00001570 _ZN7contest5photo10View_UpperD0Ev set=fpreg
struct t_DllContestPhoto_00000588 {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual ~t_DllContestPhoto_00000588();
    virtual void Vf7();
};
namespace contest { namespace photo {
class Unk_UpperBase : public t_DllContestPhoto_00000588 {
public:
    virtual ~Unk_UpperBase() {}
    void f_DllContestPhoto_00000578();
    void f_DllContestPhoto_00000580();
};
class View_Upper : public Unk_UpperBase {
public:
    virtual ~View_Upper();
};
View_Upper::~View_Upper() {
    f_DllContestPhoto_00000578();
    f_DllContestPhoto_00000580();
}
}}
