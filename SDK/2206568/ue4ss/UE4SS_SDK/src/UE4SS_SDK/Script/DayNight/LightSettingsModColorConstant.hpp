#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DayNight/ELightRigCurveLinearColorType.hpp>
#include <UE4SS_SDK/Script/DayNight/LightSettingsModColorBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSettingsModColorConstant : public WSDK::ULightSettingsModColorBase
    {
    public:
        // Properties.
        FLinearColor Color{}; // 0x30
        ELightRigCurveLinearColorType ColorType{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
