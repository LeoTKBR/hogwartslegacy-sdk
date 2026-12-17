#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x318 (unaligned: 0x311, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HUDHint_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* Hint_Intro{}; // 0x2F0
        UWidgetAnimation* Hint_Outro{}; // 0x2F8
        UPhoenixRichTextBlock* HintText{}; // 0x300
        UOverlay* TopOverlay{}; // 0x308
        bool HintShown{}; // 0x310

        // Functions.
        void ClearHint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Hint/UI_BP_HUDHint.UI_BP_HUDHint_C:ClearHint", 0)
            UE_CALL_FUNCTION()
        }
        void SetAndShowHint(FString& HintKey, float MaxDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Hint/UI_BP_HUDHint.UI_BP_HUDHint_C:SetAndShowHint", 20)
            UE_COPY_PROPERTY_CUSTOM(HintKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Hint_Outro_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Hint/UI_BP_HUDHint.UI_BP_HUDHint_C:WidgetAnimationEvt_Hint_Outro_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAutoHideTimer(float MaxDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Hint/UI_BP_HUDHint.UI_BP_HUDHint_C:ResetAutoHideTimer", 4)
            UE_COPY_PROPERTY_CUSTOM(MaxDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HUDHint(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Hint/UI_BP_HUDHint.UI_BP_HUDHint_C:ExecuteUbergraph_UI_BP_HUDHint", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
