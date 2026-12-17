#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonUVDistributionMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonUVEdgeMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraRibbonUVSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FNiagaraRibbonUVSettings& operator=(const FNiagaraRibbonUVSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENiagaraRibbonUVDistributionMode DistributionMode{}; // 0x0
        ENiagaraRibbonUVEdgeMode LeadingEdgeMode{}; // 0x4
        ENiagaraRibbonUVEdgeMode TrailingEdgeMode{}; // 0x8
        float TilingLength{}; // 0xC
        FVector2D Offset{}; // 0x10
        FVector2D Scale{}; // 0x18
        bool bEnablePerParticleUOverride{}; // 0x20
        bool bEnablePerParticleVRangeOverride{}; // 0x21
        uint8 padding_1[0x2]{}; // 0x22

        // Functions.
    };


}
