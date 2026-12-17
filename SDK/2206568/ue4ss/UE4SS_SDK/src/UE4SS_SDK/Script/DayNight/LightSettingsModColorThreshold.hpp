#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveLinearColorType.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModColorBase.hpp>

namespace WSDK
{
    class ULightSettingsModThreshold;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModColorThreshold : public WSDK::ULightSettingsModColorBase
    {
    public:
        // Properties.
        ULightSettingsModThreshold* Threshold{}; // 0x30
        FLinearColor ColorAbove{}; // 0x38
        FLinearColor ColorBelow{}; // 0x48
        ELightRigCurveLinearColorType ColorType{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
