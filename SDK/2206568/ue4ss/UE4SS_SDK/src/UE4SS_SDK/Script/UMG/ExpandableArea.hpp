#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ExpandableAreaStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UWidget;

    // Super Size: 0x108
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpandableArea : public WSDK::UWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x108
        FExpandableAreaStyle Style{}; // 0x110
        FSlateBrush BorderBrush{}; // 0x230
        FSlateColor BorderColor{}; // 0x2B8
        bool bIsExpanded{}; // 0x2E0
        uint8 padding_2[0x3]{}; // 0x2E1
        float MaxHeight{}; // 0x2E4
        FMargin HeaderPadding{}; // 0x2E8
        FMargin AreaPadding{}; // 0x2F8
        FMulticastScriptDelegate OnExpansionChanged{}; // 0x308
        UWidget* HeaderContent{}; // 0x318
        UWidget* BodyContent{}; // 0x320
        uint8 padding_3[0x10]{}; // 0x328

        // Functions.
        void SetIsExpanded_Animated(bool IsExpanded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ExpandableArea:SetIsExpanded_Animated", 1)
            UE_COPY_PROPERTY_CUSTOM(IsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsExpanded(bool IsExpanded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ExpandableArea:SetIsExpanded", 1)
            UE_COPY_PROPERTY_CUSTOM(IsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetIsExpanded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ExpandableArea:GetIsExpanded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
