//
// Per-frame update of the lower status panel: run the panel's own update step, keep the
// two holders hanging off the status plate in step when they exist, advance the poke icon
// tool, and finish with the view's input/animation step.
#include "btl/app/BattleUIPokeStatusLowerDrawBase.h"

#include "App/Tool/PokeIconToolEx.h"
#include "types.h"

// Callees the project table does not name; the addresses are the ones it gives, and each
// of the two "on this" calls is entered with this in r0.
void f_Battle_00066D40(btl::app::BattleUIPokeStatusLowerDrawBase *self);  // +0x08, a guess
void f_Battle_00001CF8(void *holder);                                    // +0x18, a guess
void f_Battle_00001D00(void *holder);                                    // +0x24, a guess

namespace btl {
namespace app {

//! Battle:0x000A8CB4 3btl3app31BattleUIPokeStatusLowerDrawBase6UpdateE
void BattleUIPokeStatusLowerDrawBase::Update()
{
    // The panel's own update step first, before anything it owns moves.
    f_Battle_00066D40(this);

    // The plate parts this view draws on. The generated header has no name for this
    // member yet; this cast stands for its real type, a StatusPlatePartsObject * at +0xb4.
    StatusPlatePartsObject *plate = *reinterpret_cast<StatusPlatePartsObject **>(
        reinterpret_cast<u8 *>(this) + 0xb4);

    // Two optional holders on the plate: updated only when they are there.
    if (plate->field_34 != 0)
        f_Battle_00001CF8(plate->field_34);

    if (plate->field_38 != 0)
        f_Battle_00001D00(plate->field_38);

    // The icon tool is always there and always steps.
    plate->field_30->Update();

    // Last, the view's closing step, which the game tail-calls on this.
    ::app::ui::UIView::Update();
}

}  // namespace app
}  // namespace btl
