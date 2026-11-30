#include "btl/app/BattleUIBGLowerDraw.h"

// Provisional signatures for the unnamed callees. Their return values are unused.
void f_Battle_0007B444(btl::app::BattleUIBGLowerDraw*, u32);

namespace btl {
namespace app {

//! Battle:0x0009C69C 3btl3app19BattleUIBGLowerDraw6UpdateE
void BattleUIBGLowerDraw::Update()
{
    if (field_A0 == 1) {
        f_Battle_0007B444(this, 2);
    }

    if (field_A0 == 3) {
        f_Battle_0007B444(this, 4);
    }

    ::app::ui::UIView::Update();
}

}  // namespace app
}  // namespace btl
