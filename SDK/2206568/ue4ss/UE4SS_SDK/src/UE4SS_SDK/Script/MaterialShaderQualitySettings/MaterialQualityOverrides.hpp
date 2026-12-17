#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialShaderQualitySettings/EMobileShadowQuality.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x9 (unaligned: 0x9, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMaterialQualityOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x9;
        }

        FMaterialQualityOverrides& operator=(const FMaterialQualityOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bDiscardQualityDuringCook{}; // 0x0
        bool bEnableOverride{}; // 0x1
        bool bForceFullyRough{}; // 0x2
        bool bForceNonMetal{}; // 0x3
        bool bForceDisableLMDirectionality{}; // 0x4
        bool bForceLQReflections{}; // 0x5
        bool bForceDisablePreintegratedGF{}; // 0x6
        bool bDisableMaterialNormalCalculation{}; // 0x7
        EMobileShadowQuality MobileShadowQuality{}; // 0x8

        // Functions.
    };


}
