#include "btl/app/BattleUISkillSelectLowerDraw.h"

#include "App/Tool/CommonMessageObject.h"
#include "App/Tool/MenuCursor.h"

void f_Battle_000A4750(btl::app::BattleUISkillSelectLowerDraw*);

//! Battle:0x000A53E4 _ZN3btl3app28BattleUISkillSelectLowerDraw6UpdateEv
void btl::app::BattleUISkillSelectLowerDraw::Update()
{
    f_Battle_000A4750(this);

    field_1B8->Update();
    field_1C4->Update();

    ::app::ui::UIView::Update();
}
