#include "App/MantainSurf/UI/SurfUI_Upper_TotalScore.h"

//! MantainSurf:0x0000795C 3App11MantainSurf2UI23SurfUI_Upper_TotalScore4DrawE
void App::MantainSurf::UI::SurfUI_Upper_TotalScore::Draw(
    ::gfl2::gfx::CtrDisplayNo display)
{
    if (field_88 != 0) {
        // field_84 holds an AppRenderingManager pointer.
        GetG2DUtil()->AddDrawableLytWkForOneFrame(
            reinterpret_cast< ::app::util::AppRenderingManager*>(field_84),
            display, 0, 0x80, 0);
    }
}
