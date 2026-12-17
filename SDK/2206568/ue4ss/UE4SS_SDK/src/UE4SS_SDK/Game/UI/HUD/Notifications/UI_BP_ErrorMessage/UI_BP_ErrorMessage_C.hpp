#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ErrorMessage_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* ShowErrorMessage{}; // 0x2F0
        UImage* ErrorImage{}; // 0x2F8
        UPhoenixTextBlock* ErrorMessage{}; // 0x300

        // Functions.
        void DisplayErrorMessage(FString& Key, float DisplayTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ErrorMessage.UI_BP_ErrorMessage_C:DisplayErrorMessage", 20)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DisplayTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ErrorMessage.UI_BP_ErrorMessage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void HermesDisplayErrorMessage(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ErrorMessage.UI_BP_ErrorMessage_C:HermesDisplayErrorMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowErrorMessage_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ErrorMessage.UI_BP_ErrorMessage_C:WidgetAnimationEvt_ShowErrorMessage_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ErrorMessage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_ErrorMessage.UI_BP_ErrorMessage_C:ExecuteUbergraph_UI_BP_ErrorMessage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
