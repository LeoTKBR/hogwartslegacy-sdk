#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ToastNotification_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Anim_PopIn{}; // 0x330
        UPhoenixTextBlock* T_Primary{}; // 0x338
        UPhoenixTextBlock* T_Secondary{}; // 0x340

        // Functions.
        void CreateAndPlayAnimation(FText MainText, FText SecondaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:CreateAndPlayAnimation", 48)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void ExitAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:ExitAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ResetClick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:ResetClick", 0)
            UE_CALL_FUNCTION()
        }
        void RequestExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:RequestExit", 0)
            UE_CALL_FUNCTION()
        }
        void PopInAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:PopInAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ToastNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ToastNotification.UI_BP_ToastNotification_C:ExecuteUbergraph_UI_BP_ToastNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
