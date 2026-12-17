#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ScrollingTextWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>

namespace WSDK
{
    class UWidgetAnimation;

    // Super Size: 0x400
    // Size: 0x410 (unaligned: 0x410, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ScrollingTextBlock_C : public WSDK::UScrollingTextWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x400
        UWidgetAnimation* ScrollingTextAnimation{}; // 0x408

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_ScrollingTextBlock.UI_BP_ScrollingTextBlock_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_ScrollingTextBlock.UI_BP_ScrollingTextBlock_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnMouseEnter(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_ScrollingTextBlock.UI_BP_ScrollingTextBlock_C:OnMouseEnter", 168)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
        }
        void OnMouseLeave(FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_ScrollingTextBlock.UI_BP_ScrollingTextBlock_C:OnMouseLeave", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x0)
        }
        void ExecuteUbergraph_UI_BP_ScrollingTextBlock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_ScrollingTextBlock.UI_BP_ScrollingTextBlock_C:ExecuteUbergraph_UI_BP_ScrollingTextBlock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
