#include "pml/pokepara/CoreParam.h"

namespace pml {
namespace pokepara {

// Signatures of unnamed routines are inferred from their callers.
extern "C" {
MonsNo sub_004AFBAC(const void*);
void sub_00323804(void*, MonsNo);
void sub_00323754(void*, u8);

bool sub_004AE73C(const void*);
bool sub_004AE770(const void*);
u32 sub_00323A44(MonsNo, u8, u32);
void sub_0032242C(void*, bool);
void sub_00322464(void*, bool);
void sub_0032249C(void*, bool);
void sub_00321E7C(void*, u32);

u32 sub_004AF868(const void*);
u32 sub_00323F10(MonsNo, u8, u32);
void sub_0032324C(void*, u32);

bool sub_004AEC08(const void*);
void sub_0031CEE8(u16*, MonsNo);
void sub_00321B88(void*, const u16*);
void sub_0032234C(void*, bool);

void sub_00325064(CoreParam*, bool);
}

//! 0x00324604 _ZN3pml8pokepara9CoreParam12ChangeMonsNoE6MonsNoh
void CoreParam::ChangeMonsNo(MonsNo monsNo, u8 formNo)
{
    if (sub_004AFBAC(field_C) == monsNo)
        return;

    sub_00323804(field_C, monsNo);
    sub_00323754(field_C, formNo);

    // These flags appear to identify the active Tokusei slot.
    u32 slot = 0;
    const bool secondSlot = sub_004AE73C(field_C);
    if (sub_004AE770(field_C))
        slot = 2;
    else if (secondSlot)
        slot = 1;

    const u32 tokusei = sub_00323A44(monsNo, formNo, slot);
    sub_0032242C(field_C, slot == 0);
    sub_00322464(field_C, slot == 1);
    sub_0032249C(field_C, slot == 2);
    sub_00321E7C(field_C, tokusei);

    // The lookup appears to resolve the sex for the new species and form.
    const u32 previousSex = sub_004AF868(field_C);
    const u32 newSex = sub_00323F10(monsNo, formNo, previousSex);
    sub_0032324C(field_C, newSex);

    if (!sub_004AEC08(field_C)) {
        // The buffer appears to hold the default species name.
        u16 name[16];
        sub_0031CEE8(name, sub_004AFBAC(field_C));
        sub_00321B88(field_C, name);
        sub_0032234C(field_C, false);
    }

    sub_00325064(this, true);
}

} // namespace pokepara
} // namespace pml
