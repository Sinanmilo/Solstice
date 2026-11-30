#include "types.h"

namespace pml {
namespace waza {

class ZenryokuWazaSystem {
public:
    class ZenryokuWazaSource;

    u16 GetZenryokuWazaNo(const ZenryokuWazaSource& source);
};

void sub_0031C450(ZenryokuWazaSystem* system, u16* result);

//! 0x0031C3B0 _ZN3pml4waza18ZenryokuWazaSystem17GetZenryokuWazaNoERKNS1_18ZenryokuWazaSourceE
u16 ZenryokuWazaSystem::GetZenryokuWazaNo(const ZenryokuWazaSource&) {
    u16 result;
    sub_0031C450(this, &result);
    return result;
}

} // namespace waza
} // namespace pml
