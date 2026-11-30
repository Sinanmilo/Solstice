
#include "poke_3d/model/BaseModel.h"

#include "types.h"

namespace poke_3d {
namespace model {

// A model writes its transforms into the scenegraph instance node it holds (the pointer at
// offset 4 of BaseModel): offset 0x20 is the node's local translation, offset 0x78 the flags
// word whose bit 0 marks the local transform as changed. The node's own header is not part of
// this file's allowed includes, so the few fields used here are named as a guess, standing in
// for ::gfl2::renderingengine::scenegraph::instance::ModelInstanceNode.
struct ModelInstanceView {
    u8 unk_0[0x20];
    f32 translation[3];  // 0x20: x, y, z
    u8 unk_2C[0x4C];
    u32 flags;  // 0x78
};

//! 0x0042B4DC _ZN7poke_3d5model9BaseModel11SetPositionEfff
void BaseModel::SetPosition(f32 x, f32 y, f32 z)
{
    ModelInstanceView* node = reinterpret_cast<ModelInstanceView*>(field_4);

    node->flags |= 1;
    node->translation[0] = x;
    node->translation[1] = y;
    node->translation[2] = z;
}

}  // namespace model
}  // namespace poke_3d
