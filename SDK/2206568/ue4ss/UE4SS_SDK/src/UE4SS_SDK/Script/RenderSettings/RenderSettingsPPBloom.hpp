#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EBloomMethod.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPBloomAdvanced.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2D;
    class UTexture;

    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsPPBloom
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FRenderSettingsPPBloom& operator=(const FRenderSettingsPPBloom& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Method : 1{}; // 0x0 (0x1)
        uint8 bOverride_Intensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_Threshold : 1{}; // 0x0 (0x4)
        uint8 bOverride_Cross : 1{}; // 0x0 (0x8)
        uint8 bOverride_ConvolutionTexture : 1{}; // 0x0 (0x10)
        uint8 bOverride_DirtMaskIntensity : 1{}; // 0x0 (0x20)
        uint8 bOverride_DirtMaskTint : 1{}; // 0x0 (0x40)
        uint8 bOverride_DirtMask : 1{}; // 0x0 (0x80)
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        TEnumAsByte<EBloomMethod> Method{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        float Intensity{}; // 0x10
        float Threshold{}; // 0x14
        float Cross{}; // 0x18
        uint8 padding_3[0x4]{}; // 0x1C
        UTexture2D* ConvolutionTexture{}; // 0x20
        FRenderSettingsPPBloomAdvanced Advanced{}; // 0x28
        uint8 padding_4[0x4]{}; // 0xC4
        UTexture* DirtMask{}; // 0xC8
        float DirtMaskIntensity{}; // 0xD0
        FLinearColor DirtMaskTint{}; // 0xD4
        uint8 padding_5[0x4]{}; // 0xE4

        // Functions.
    };


}
