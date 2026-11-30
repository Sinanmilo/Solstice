#include "App/Resort/UpperHomeMenuDraw.h"
#include "App/util/G2DUtil.h"

namespace App {
namespace Resort {

//! Resort:0x0001E09C 3App6Resort17UpperHomeMenuDraw4DrawE
void UpperHomeMenuDraw::Draw(::gfl2::gfx::CtrDisplayNo display)
{
    ::app::util::G2DUtil* graphics = GetG2DUtil();

    // field_88 is the inferred base member name. The cast supplies its rendering manager pointer type.
    typedef ::app::util::AppRenderingManager* ManagerPtr;
    graphics->AddDrawableLytWkForOneFrame(reinterpret_cast<ManagerPtr>(field_88),
                                          display, 0, 2, 1);
    graphics->AddDrawableLytWkForOneFrame(reinterpret_cast<ManagerPtr>(field_88),
                                          display, 1, 0x80, 0);
}

}  // namespace Resort
}  // namespace App
