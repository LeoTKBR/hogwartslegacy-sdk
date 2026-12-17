#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/NoMountHUDBase.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x2F0
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NoDismount_C : public WSDK::UNoMountHUDBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        UWidgetAnimation* fade{}; // 0x2F8
        UImage* NoDismount{}; // 0x300
        UImage* NoFly{}; // 0x308
        UCanvasPanel* Root{}; // 0x310

        // Functions.
        void GetIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:GetIcon", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconVisible(bool CanDismount, bool CanFly)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:SetIconVisible", 2)
            UE_COPY_PROPERTY_CUSTOM(CanDismount, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CanFly, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Fade_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:WidgetAnimationEvt_Fade_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void OnUseStateChanged(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:OnUseStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideNoDismount(bool CanDismount, bool CanFly)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:HideNoDismount", 2)
            UE_COPY_PROPERTY_CUSTOM(CanDismount, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CanFly, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NoDismount(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/UI_BP_NoDismount.UI_BP_NoDismount_C:ExecuteUbergraph_UI_BP_NoDismount", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
