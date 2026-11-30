#include "pml/pokepara/CoreParam.h"

u32 sub_004AF68C(const void*);
u32 sub_004AE7D0(const void*);
u32 sub_00323A20(u32, u32);

//! 0x003239F4 _ZNK3pml8pokepara9CoreParam6IsRareEv
u32 pml::pokepara::CoreParam::IsRare() const {
    u32 first = sub_004AF68C(field_C);
    u32 second = sub_004AE7D0(field_C);
    return sub_00323A20(first, second);
}
