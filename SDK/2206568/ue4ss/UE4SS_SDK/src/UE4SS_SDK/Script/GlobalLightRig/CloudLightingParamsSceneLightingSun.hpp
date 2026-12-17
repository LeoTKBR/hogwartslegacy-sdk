#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsSceneLightingSun : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        uint8 bOverride_Color : 1{}; // 0x28 (0x1)
        uint8 bOverride_Intensity : 1{}; // 0x28 (0x2)
        uint8 bOverride_Saturation : 1{}; // 0x28 (0x4)
        uint8 padding_1 : 1{}; // 0x28 (0x8)
        uint8 padding_2 : 1{}; // 0x28 (0x10)
        uint8 padding_3 : 1{}; // 0x28 (0x20)
        uint8 padding_4 : 1{}; // 0x28 (0x40)
        uint8 padding_5 : 1{}; // 0x28 (0x80)
        uint8 padding_6[0x3]{}; // 0x29
        FLinearColor Color{}; // 0x2C
        float Intensity{}; // 0x3C
        float Saturation{}; // 0x40
        uint8 padding_7[0x4]{}; // 0x44

        // Functions.
    };


}
