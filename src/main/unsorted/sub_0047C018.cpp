// file: src/main/unsorted/_ZN9xy_system11ShaderModelD0Ev__0x0047C018.cpp
// Class names are from the game's type information; other names are guesses.
class t_00389530 {
public:
    virtual ~t_00389530();
};
namespace gfl {
namespace grp {
namespace g3d {
class Model : public ::t_00389530 {
public:
    virtual ~Model() {}
};
}  // namespace g3d
}  // namespace grp
}  // namespace gfl
namespace xy_system {
class ShaderModel : public ::gfl::grp::g3d::Model {
public:
    virtual ~ShaderModel();
    void sub_0047B454();
};
}  // namespace xy_system
namespace xy_system {
//! 0x0047C018 _ZN9xy_system11ShaderModelD0Ev
ShaderModel::~ShaderModel() {
    sub_0047B454();
}
}  // namespace xy_system
