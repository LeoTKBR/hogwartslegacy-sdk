#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x281, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NewIndicator_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* NewPulse{}; // 0x268
        UWidgetAnimation* ShowNewIndicator{}; // 0x270
        UCanvasPanel* NewItem{}; // 0x278
        bool IsShowing{}; // 0x280

        // Functions.
        void StopPulse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_NewIndicator.UI_BP_NewIndicator_C:StopPulse", 0)
            UE_CALL_FUNCTION()
        }
        void HideAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_NewIndicator.UI_BP_NewIndicator_C:HideAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void HideNewItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_NewIndicator.UI_BP_NewIndicator_C:HideNewItem", 0)
            UE_CALL_FUNCTION()
        }
        void PulseNewIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_NewIndicator.UI_BP_NewIndicator_C:PulseNewIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNewItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_NewIndicator.UI_BP_NewIndicator_C:ShowNewItem", 0)
            UE_CALL_FUNCTION()
        }
    };


}
