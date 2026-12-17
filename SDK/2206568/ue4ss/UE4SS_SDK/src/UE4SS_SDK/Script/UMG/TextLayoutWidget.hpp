#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/Slate/ETextWrappingPolicy.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/UMG/ShapedTextOptions.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextLayoutWidget : public WSDK::UWidget
    {
    public:
        // Properties.
        FShapedTextOptions ShapedTextOptions{}; // 0x108
        TEnumAsByte<ETextJustify::Type> Justification{}; // 0x10B
        ETextWrappingPolicy WrappingPolicy{}; // 0x10C
        uint8 AutoWrapText : 1{}; // 0x10D (0x1)
        uint8 padding_1 : 1{}; // 0x10D (0x2)
        uint8 padding_2 : 1{}; // 0x10D (0x4)
        uint8 padding_3 : 1{}; // 0x10D (0x8)
        uint8 padding_4 : 1{}; // 0x10D (0x10)
        uint8 padding_5 : 1{}; // 0x10D (0x20)
        uint8 padding_6 : 1{}; // 0x10D (0x40)
        uint8 padding_7 : 1{}; // 0x10D (0x80)
        uint8 padding_8[0x2]{}; // 0x10E
        float WrapTextAt{}; // 0x110
        FMargin Margin{}; // 0x114
        float LineHeightPercentage{}; // 0x124

        // Functions.
        void SetJustification(TEnumAsByte<ETextJustify::Type> InJustification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextLayoutWidget:SetJustification", 1)
            UE_COPY_PROPERTY_CUSTOM(InJustification, TEnumAsByte<ETextJustify::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
