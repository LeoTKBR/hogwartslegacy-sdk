#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/EAnimatedLightExtraParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FAnimatedLightExtraParameter& operator=(const FAnimatedLightExtraParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x0
        float ToleranceThreshold{}; // 0x8
        EAnimatedLightExtraParameterValue Value{}; // 0xC
        ELightUnits OutputIntensityUnits{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        float DistanceMetersSuspend{}; // 0x10
        float DistanceMetersClose{}; // 0x14
        uint8 bOnlyUpdateOnce : 1{}; // 0x18 (0x1)
        uint8 bUseOutputIntensityUnits : 1{}; // 0x18 (0x2)
        uint8 padding_2[0x3]{}; // 0x19

        // Functions.
    };


}
