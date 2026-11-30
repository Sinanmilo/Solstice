#include "poke_3d/model/BaseCamera.h"


namespace poke_3d {
namespace model {

//! 0x004215E4 _ZN7poke_3d5model10BaseCamera41ChangeAnimationGlobalSmoothByResourceNodeEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEjNS2_4math6Easing8EaseFuncE
void BaseCamera::ChangeAnimationGlobalSmoothByResourceNode(
    gfl2::renderingengine::scenegraph::resource::ResourceNode* resourceNode,
    unsigned int frameCount,
    gfl2::math::Easing::EaseFunc easeFunc)
{
    field_68 = 2;
    field_60 = frameCount;
    field_64 = 0;
    field_69 = static_cast<u8>(easeFunc);
    field_20.SetAnimationResource(resourceNode);
}

} // namespace model
} // namespace poke_3d
