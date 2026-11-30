#include "btl/app/BattleUIRecPlayLowerView.h"
#include "App/Tool/MenuCursor.h"
#include "App/ui/UIResponder.h"

// The unnamed callees' parameter types are inferred from their calls here.
void f_Battle_000694CC(btl::app::BattleUIRecPlayLowerView* view, u32 argument);

namespace btl {
namespace app {

//! Battle:0x0009F7A8 3btl3app24BattleUIRecPlayLowerView6UpdateE
void BattleUIRecPlayLowerView::Update()
{
    if (field_90 == 0) {
        return;
    }

    switch (field_8C) {
    case 0:
        break;
    case 1:
        if (!::app::ui::UIResponder::IsButtonAnimation()) {
            field_A8 = field_A9;
            field_A9 = 4;
            f_Battle_000694CC(this, 0);
        }
        break;
    }

    field_B8->Update();
    ::app::ui::UIView::Update();
}

}  // namespace app
}  // namespace btl
