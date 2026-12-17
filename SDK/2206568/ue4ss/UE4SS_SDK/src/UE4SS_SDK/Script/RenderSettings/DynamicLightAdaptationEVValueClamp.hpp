#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationEVValue.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDynamicLightAdaptationEVValueClamp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FDynamicLightAdaptationEVValueClamp& operator=(const FDynamicLightAdaptationEVValueClamp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDynamicLightAdaptationEVValue MinEV{}; // 0x0
        FDynamicLightAdaptationEVValue MaxEV{}; // 0xC
        uint8 bUseMinEV : 1{}; // 0x18 (0x1)
        uint8 bUseMaxEV : 1{}; // 0x18 (0x2)
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
