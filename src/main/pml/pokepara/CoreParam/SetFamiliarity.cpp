#include "pml/pokepara/CoreParam.h"

void sub_00322134(void*, u8);

//! 0x00324DD4 _ZN3pml8pokepara9CoreParam14SetFamiliarityEj
void pml::pokepara::CoreParam::SetFamiliarity(u32 familiarity) {
    if (familiarity > 255) {
        sub_00322134(field_C, 255);
        return;
    }
    sub_00322134(field_C, static_cast<u8>(familiarity));
}
