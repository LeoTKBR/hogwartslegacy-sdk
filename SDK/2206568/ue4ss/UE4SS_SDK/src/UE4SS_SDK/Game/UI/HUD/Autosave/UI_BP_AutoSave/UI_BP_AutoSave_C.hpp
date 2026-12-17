#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x318 (unaligned: 0x311, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AutoSave_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* SaveLoop_House{}; // 0x2F0
        UWidgetAnimation* hideAutoSave{}; // 0x2F8
        UWidgetAnimation* showAutoSave{}; // 0x300
        UImage* Houses{}; // 0x308
        bool UseManualHide{}; // 0x310

        // Functions.
        void StopLoopingSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:StopLoopingSave", 0)
            UE_CALL_FUNCTION()
        }
        void StartLoopingSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:StartLoopingSave", 0)
            UE_CALL_FUNCTION()
        }
        void HideSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:HideSave", 0)
            UE_CALL_FUNCTION()
        }
        void ShowSave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:ShowSave", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_hideAutoSave_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:WidgetAnimationEvt_hideAutoSave_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_showAutoSave_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:WidgetAnimationEvt_showAutoSave_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AutoSave(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Autosave/UI_BP_AutoSave.UI_BP_AutoSave_C:ExecuteUbergraph_UI_BP_AutoSave", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
