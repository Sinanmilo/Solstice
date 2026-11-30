#include "App/zukan/ZukanViewLaunch.h"

 // The unnamed callees' signatures are inferred from register use.
u32 f_Zukan_0001A0D8(u32);
void f_Zukan_00006DF8(app::zukan::ZukanViewLaunch*);
void f_Zukan_000071A4(app::zukan::ZukanViewLaunch*);
void f_Zukan_00000588(u32);

//! Zukan:0x00007828 3app5zukan15ZukanViewLaunch6UpdateE
void app::zukan::ZukanViewLaunch::Update()
{
    const u32 savedValue = f_Zukan_0001A0D8(field_A0);

    if (field_D8 != 0) {
        f_Zukan_00006DF8(this);
    } else {
        f_Zukan_000071A4(this);
    }

    app::ui::UIView::Update();
    f_Zukan_00000588(savedValue);
}
