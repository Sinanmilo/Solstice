#include "btl/app/BattleUIPokeListLowerSubViewBase.h"
#include "App/Tool/MenuCursor.h"

namespace btl {
namespace app {

//! Battle:0x000A9324 _ZN3btl3app32BattleUIPokeListLowerSubViewBase6UpdateEv
void BattleUIPokeListLowerSubViewBase::Update() {
    field_8C->Update();
    ::app::ui::UIView::Update();
}

}  // namespace app
}  // namespace btl
