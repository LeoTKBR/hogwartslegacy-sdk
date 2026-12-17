#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsSceneLightParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FVolumetricCloudsSceneLightParametersOverride& operator=(const FVolumetricCloudsSceneLightParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Direction : 1{}; // 0x0 (0x1)
        uint8 bOverride_Color : 1{}; // 0x0 (0x2)
        uint8 bOverride_Intensity : 1{}; // 0x0 (0x4)
        uint8 bOverride_Saturation : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x3]{}; // 0x1
        FVector Direction{}; // 0x4
        FLinearColor Color{}; // 0x10
        float Intensity{}; // 0x20
        float Saturation{}; // 0x24

        // Functions.
    };


}
