#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPColorCorrection.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRenderSettingsPPColorGrading
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FRenderSettingsPPColorGrading& operator=(const FRenderSettingsPPColorGrading& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_WhiteTemp : 1{}; // 0x0 (0x1)
        uint8 bOverride_WhiteTint : 1{}; // 0x0 (0x2)
        uint8 bOverride_ColorCorrectionShadowsMax : 1{}; // 0x0 (0x4)
        uint8 bOverride_ColorCorrectionHighlightsMin : 1{}; // 0x0 (0x8)
        uint8 bOverride_SceneColorTint : 1{}; // 0x0 (0x10)
        uint8 bOverride_BlueCorrection : 1{}; // 0x0 (0x20)
        uint8 bOverride_ExpandGamut : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float WhiteTemp{}; // 0xC
        float WhiteTint{}; // 0x10
        uint8 padding_3[0xC]{}; // 0x14
        FRenderSettingsPPColorCorrection ColorGradingGlobal{}; // 0x20
        FRenderSettingsPPColorCorrection ColorGradingShadows{}; // 0x80
        float ColorCorrectionShadowsMax{}; // 0xE0
        uint8 padding_4[0xC]{}; // 0xE4
        FRenderSettingsPPColorCorrection ColorGradingMidtones{}; // 0xF0
        FRenderSettingsPPColorCorrection ColorGradingHighlights{}; // 0x150
        float ColorCorrectionHighlightsMin{}; // 0x1B0
        FLinearColor SceneColorTint{}; // 0x1B4
        float BlueCorrection{}; // 0x1C4
        float ExpandGamut{}; // 0x1C8
        uint8 padding_5[0x4]{}; // 0x1CC

        // Functions.
    };


}
