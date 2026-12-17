#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethod.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FDatasmithPostProcessSettingsTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FDatasmithPostProcessSettingsTemplate& operator=(const FDatasmithPostProcessSettingsTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_WhiteTemp : 1{}; // 0x0 (0x1)
        uint8 bOverride_ColorSaturation : 1{}; // 0x0 (0x2)
        uint8 bOverride_VignetteIntensity : 1{}; // 0x0 (0x4)
        uint8 bOverride_FilmWhitePoint : 1{}; // 0x0 (0x8)
        uint8 bOverride_AutoExposureMethod : 1{}; // 0x0 (0x10)
        uint8 bOverride_CameraISO : 1{}; // 0x0 (0x20)
        uint8 bOverride_CameraShutterSpeed : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x3]{}; // 0x1
        uint8 bOverride_DepthOfFieldFstop : 1{}; // 0x4 (0x1)
        uint8 padding_3 : 1{}; // 0x4 (0x2)
        uint8 padding_4 : 1{}; // 0x4 (0x4)
        uint8 padding_5 : 1{}; // 0x4 (0x8)
        uint8 padding_6 : 1{}; // 0x4 (0x10)
        uint8 padding_7 : 1{}; // 0x4 (0x20)
        uint8 padding_8 : 1{}; // 0x4 (0x40)
        uint8 padding_9 : 1{}; // 0x4 (0x80)
        uint8 padding_10[0x3]{}; // 0x5
        float WhiteTemp{}; // 0x8
        float VignetteIntensity{}; // 0xC
        FLinearColor FilmWhitePoint{}; // 0x10
        FVector4 ColorSaturation{}; // 0x20
        TEnumAsByte<EAutoExposureMethod> AutoExposureMethod{}; // 0x30
        uint8 padding_11[0x3]{}; // 0x31
        float CameraISO{}; // 0x34
        float CameraShutterSpeed{}; // 0x38
        float DepthOfFieldFstop{}; // 0x3C

        // Functions.
    };


}
