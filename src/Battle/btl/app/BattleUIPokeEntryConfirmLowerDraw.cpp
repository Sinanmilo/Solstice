#include "btl/app/BattleUIPokeEntryConfirmLowerDraw.h"

// The parameter types are inferred from the receiver passed to both calls.
void f_Battle_000A9824(btl::app::BattleUIPokeEntryConfirmLowerDraw* view);

//! Battle:0x000A9D64 _ZN3btl3app33BattleUIPokeEntryConfirmLowerDraw6UpdateEv
void btl::app::BattleUIPokeEntryConfirmLowerDraw::Update()
{
    f_Battle_000A9824(this);
    ::app::ui::UIView::Update();
}
