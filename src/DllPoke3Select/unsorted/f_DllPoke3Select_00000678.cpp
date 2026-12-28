// file: src/main/unsorted/_ZN3app11poke3select17G3dResourceLoaderD1Ev__DllPoke3Select_0x00000678.cpp
#include "types.h"

// The loader of the models of the choice of the first pokemon. Field names are guesses.

extern "C" {
void f_DllPoke3Select_0000018C(void* allocation);
void f_DllPoke3Select_00000194(void* memory);
void f_DllPoke3Select_0000019C(void* files, u32 id);
}

class Unk_Resource {
public:
    virtual ~Unk_Resource();
};

struct Unk_ResourceRow {
    Unk_Resource* m_model;
    Unk_Resource* m_resource;
    void* m_buffer;
    u8 pad_C[0xc];
};

namespace app {
namespace poke3select {

class G3dResourceLoader {
public:
    virtual ~G3dResourceLoader();

    u32 unk_4;
    void* m_files;
    Unk_ResourceRow* m_rows;
    u32 m_count;
    u32 unk_14;
    u32 m_ids[8];
    u32 m_idCount;
};

//! DllPoke3Select:0x00000678 _ZN3app11poke3select17G3dResourceLoaderD1Ev set=fpreg
G3dResourceLoader::~G3dResourceLoader() {
    if (m_rows != 0) {
        for (u32 i = 0; i < m_count; i++) {
            if (m_rows[i].m_resource != 0) {
                delete m_rows[i].m_resource;
                m_rows[i].m_resource = 0;
            }
            if (m_rows[i].m_model != 0) {
                delete m_rows[i].m_model;
                m_rows[i].m_model = 0;
            }
            if (m_rows[i].m_buffer != 0) {
                f_DllPoke3Select_0000018C(m_rows[i].m_buffer);
                m_rows[i].m_buffer = 0;
            }
        }
        f_DllPoke3Select_00000194(m_rows);
        m_rows = 0;
    }
    for (u32 i = 0; i < m_idCount; i++) {
        f_DllPoke3Select_0000019C(m_files, m_ids[i]);
    }
    m_idCount = 0;
}

}
}
