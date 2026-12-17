#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethod.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPExposureAdvanced.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsPPExposure
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRenderSettingsPPExposure& operator=(const FRenderSettingsPPExposure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AutoExposureMethod : 1{}; // 0x0 (0x1)
        uint8 bOverride_AutoExposureMinBrightness : 1{}; // 0x0 (0x2)
        uint8 bOverride_AutoExposureMaxBrightness : 1{}; // 0x0 (0x4)
        uint8 bOverride_AutoExposureSpeedUp : 1{}; // 0x0 (0x8)
        uint8 bOverride_AutoExposureSpeedDown : 1{}; // 0x0 (0x10)
        uint8 bOverride_AutoExposureBias : 1{}; // 0x0 (0x20)
        uint8 padding_1 : 1{}; // 0x0 (0x40)
        uint8 padding_2 : 1{}; // 0x0 (0x80)
        uint8 padding_3[0x3]{}; // 0x1
        FName Name{}; // 0x4
        TEnumAsByte<EAutoExposureMethod> AutoExposureMethod{}; // 0xC
        uint8 padding_4[0x3]{}; // 0xD
        float AutoExposureMinBrightness{}; // 0x10
        float AutoExposureMaxBrightness{}; // 0x14
        float AutoExposureSpeedUp{}; // 0x18
        float AutoExposureSpeedDown{}; // 0x1C
        float AutoExposureBias{}; // 0x20
        uint8 padding_5[0x4]{}; // 0x24
        FRenderSettingsPPExposureAdvanced Advanced{}; // 0x28

        // Functions.
    };


}
