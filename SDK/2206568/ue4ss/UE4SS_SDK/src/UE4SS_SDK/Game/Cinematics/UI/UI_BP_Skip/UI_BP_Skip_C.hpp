#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegendItem;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Skip_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* HideAnimation{}; // 0x330
        UWidgetAnimation* ShowAnimation{}; // 0x338
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x340
        FTimerHandle TimerEventHandle{}; // 0x348

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_Skip_0(UUI_BP_Legend_Horizontal_Screen_C* Legend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:SequenceEvent__ENTRYPOINTUI_BP_Skip_0", 8)
            UE_COPY_PROPERTY_CUSTOM(Legend, UUI_BP_Legend_Horizontal_Screen_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        ULegendItem* GetSkipLegendItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:GetSkipLegendItem", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULegendItem*, 0x0)
        }
        void RefreshTimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Refresh Timer", 0)
            UE_CALL_FUNCTION()
        }
        bool ShouldAnimateForward(UWidgetAnimation* InAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Should Animate Forward", 9)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UWidgetAnimation*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Show()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Show", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void OnSkipHoldReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:OnSkipHoldReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnLegendHidden(UUI_BP_Legend_Horizontal_Screen_C* Legend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:OnLegendHidden", 8)
            UE_COPY_PROPERTY_CUSTOM(Legend, UUI_BP_Legend_Horizontal_Screen_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Skip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/UI/UI_BP_Skip.UI_BP_Skip_C:ExecuteUbergraph_UI_BP_Skip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
