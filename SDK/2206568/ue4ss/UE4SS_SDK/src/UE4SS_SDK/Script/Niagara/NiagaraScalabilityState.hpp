#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraScalabilityState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FNiagaraScalabilityState& operator=(const FNiagaraScalabilityState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Significance{}; // 0x0
        uint8 bCulled : 1{}; // 0x4 (0x1)
        uint8 bPreviousCulled : 1{}; // 0x4 (0x2)
        uint8 bCulledByDistance : 1{}; // 0x4 (0x4)
        uint8 bCulledByInstanceCount : 1{}; // 0x4 (0x8)
        uint8 bCulledByVisibility : 1{}; // 0x4 (0x10)
        uint8 bCulledByGlobalBudget : 1{}; // 0x4 (0x20)
        uint8 padding_1[0x3]{}; // 0x5

        // Functions.
    };


}
