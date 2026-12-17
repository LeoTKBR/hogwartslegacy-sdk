#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTextureLightProfile;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithLightComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        uint8 bVisible : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x3]{}; // 0x31
        uint8 CastShadows : 1{}; // 0x34 (0x1)
        uint8 bUseTemperature : 1{}; // 0x34 (0x2)
        uint8 bUseIESBrightness : 1{}; // 0x34 (0x4)
        uint8 padding_9 : 1{}; // 0x34 (0x8)
        uint8 padding_10 : 1{}; // 0x34 (0x10)
        uint8 padding_11 : 1{}; // 0x34 (0x20)
        uint8 padding_12 : 1{}; // 0x34 (0x40)
        uint8 padding_13 : 1{}; // 0x34 (0x80)
        uint8 padding_14[0x3]{}; // 0x35
        float Intensity{}; // 0x38
        float Temperature{}; // 0x3C
        float IESBrightnessScale{}; // 0x40
        FLinearColor LightColor{}; // 0x44
        uint8 padding_15[0x4]{}; // 0x54
        UMaterialInterface* LightFunctionMaterial{}; // 0x58
        UTextureLightProfile* IESTexture{}; // 0x60

        // Functions.
    };


}
