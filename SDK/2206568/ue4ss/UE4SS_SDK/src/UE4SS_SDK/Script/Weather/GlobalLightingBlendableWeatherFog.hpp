#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendableBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableWeatherFog : public WSDK::UGlobalLightingBlendableBase
    {
    public:
        // Properties.
        FExpHeightFogParameters FogParameters{}; // 0x28
        bool bUseEye{}; // 0x200
        bool bValid{}; // 0x201
        uint8 padding_1[0x6]{}; // 0x202

        // Functions.
    };


}
