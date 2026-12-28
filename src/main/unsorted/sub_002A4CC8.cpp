// file: src/main/unsorted/_ZN10t_005DA93CC1EPv__0x002A4CC8.cpp
#include "nn/nex/MemAllocator.h"
#include <list>
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
//! 0x002A4CC8 _ZN10t_005DA93CC1EPv set=fpreg
extern "C" u32 sub_00171F48();  // the current instance
struct Unk_Table;
extern "C" void sub_00229CCC(Unk_Table* table, void* key, void* owner);
struct Unk_Entry_2A4CC8 { u32 unk_0; };
struct Unk_Global {
    Unk_Table*& Get() {
        u32 index = sub_00171F48();
        if (index == 0) {
            return m_value;
        }
        return m_instances[index];
    }
    u32 unk_0[2];
    Unk_Table** m_instances;
    Unk_Table* m_value;
};
extern "C" Unk_Global data_006699D4;
class t_005DA93C {
public:
    explicit t_005DA93C(void* key);
    virtual ~t_005DA93C();
    u32 unk_4;
    void* m_key;
    u32 unk_C;
    nn::nex::qMap<u32, Unk_Entry_2A4CC8*> m_map;
};
t_005DA93C::t_005DA93C(void* key) {
    m_key = key;
    sub_00229CCC(data_006699D4.Get(), m_key, this);
    unk_C = 1;
}
