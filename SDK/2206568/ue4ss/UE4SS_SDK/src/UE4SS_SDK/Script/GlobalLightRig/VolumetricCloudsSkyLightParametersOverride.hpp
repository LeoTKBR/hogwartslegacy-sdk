#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsSkyLightParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVolumetricCloudsSkyLightParametersOverride& operator=(const FVolumetricCloudsSkyLightParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_CloudOutput : 1{}; // 0x0 (0x1)
        uint8 bOverride_CloudAlpha : 1{}; // 0x0 (0x2)
        uint8 bOverride_Desaturate : 1{}; // 0x0 (0x4)
        uint8 bOverride_GroundColor : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x3]{}; // 0x1
        float CloudOutput{}; // 0x4
        float CloudAlpha{}; // 0x8
        float Desaturate{}; // 0xC
        FLinearColor GroundColor{}; // 0x10

        // Functions.
    };


}
