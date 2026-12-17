#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModColorBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingSunColorParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModSunColor : public WSDK::ULightSettingsModColorBase
    {
    public:
        // Properties.
        FGlobalLightingSunColorParams Params{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
