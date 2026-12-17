#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendableBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableBentDirectionalLight : public WSDK::UGlobalLightingBlendableBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FQuat SunDirection{}; // 0x30
        float SunIntensityMod{}; // 0x40
        float SkyLightIntensityMod{}; // 0x44
        bool bValid{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
