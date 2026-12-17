#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MailEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/OwlMailNotification.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_LegendItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x3B8 (unaligned: 0x3B2, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_OwlMailNotification_C : public WSDK::UOwlMailNotification
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* ShowSenderNameTransition{}; // 0x2F0
        UWidgetAnimation* CloseEnvelope{}; // 0x2F8
        UWidgetAnimation* ResetEnvelope{}; // 0x300
        UWidgetAnimation* ShowSender{}; // 0x308
        UWidgetAnimation* FadeOut{}; // 0x310
        UWidgetAnimation* FadeIn{}; // 0x318
        UUI_BP_LegendItem_C* ReadLegend{}; // 0x320
        UImage* SenderIcon{}; // 0x328
        UPhoenixTextBlock* SenderName{}; // 0x330
        bool AwaitingInput{}; // 0x338
        uint8 padding_1[0x7]{}; // 0x339
        TArray<FMailEntry> QueuedEntries{}; // 0x340
        FMailEntry CurrentMailEntry{}; // 0x350
        float CurrentCountdownTime{}; // 0x3A8
        float MaxCountdownTime{}; // 0x3AC
        bool isSenderShowing{}; // 0x3B0
        bool isAutoPlay{}; // 0x3B1

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_0", 0)
            UE_CALL_FUNCTION()
        }
        void QueueNotification(FMailEntry NewEntry, int32 DisplayPriority)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:QueueNotification", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewEntry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewEntry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewEntry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayPriority, int32, 0x58)
            UE_CALL_FUNCTION()
        }
        void HideMailNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:HideMailNotification", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMailNotification(FMailEntry MailEntry)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:ShowMailNotification", 88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MailEntry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MailEntry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MailEntry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOwlMail(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:ShowOwlMail", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeIn_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:WidgetAnimationEvt_FadeIn_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void DialogueLineComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:DialogueLineComplete", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReadMail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:ReadMail", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnEnvelopeClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:OnEnvelopeClosed", 0)
            UE_CALL_FUNCTION()
        }
        void CheckToShowNameTransition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:CheckToShowNameTransition", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_OwlMailNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_OwlMailNotification.UI_BP_OwlMailNotification_C:ExecuteUbergraph_UI_BP_OwlMailNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
