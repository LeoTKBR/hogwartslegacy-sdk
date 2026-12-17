#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMenuReaderInterruptType.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGFocusWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixUserWidget;

    // Super Size: 0x2C8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixUserWidget : public WSDK::UUMGFocusWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate IntroStartedEvent{}; // 0x2C8
        FMulticastScriptDelegate IntroEndedEvent{}; // 0x2D8
        FMulticastScriptDelegate OutroStartedEvent{}; // 0x2E8
        FMulticastScriptDelegate OutroEndedEvent{}; // 0x2F8
        float DefaultIntroDuration{}; // 0x308
        float DefaultOutroDuration{}; // 0x30C
        bool InterruptMenuReaderOnDestruct{}; // 0x310
        uint8 padding_1[0x17]{}; // 0x311

        // Functions.
        void TriggerOutro(int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:TriggerOutro", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerIntro(int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:TriggerIntro", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerCustomOutro(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:TriggerCustomOutro", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void TriggerCustomIntro(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:TriggerCustomIntro", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ReadMenu(int32 DepthLevel, EMenuReaderInterruptType InterruptType, UObject* InterruptOwnerFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:ReadMenu", 16)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InterruptType, EMenuReaderInterruptType, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InterruptOwnerFilter, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PhoenixUserWidgetIntEvent__DelegateSignature(UPhoenixUserWidget* PhoenixUserWidget, int32 IntParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:PhoenixUserWidgetIntEvent__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixUserWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntParam, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OverrideInitialIntroType(int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:OverrideInitialIntroType", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsTransitionInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:IsTransitionInProgress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCurrentTransitionAnIntro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:IsCurrentTransitionAnIntro", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InterruptMenuReader(EMenuReaderInterruptType InterruptType, UObject* InterruptOwnerFilter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:InterruptMenuReader", 16)
            UE_COPY_PROPERTY_CUSTOM(InterruptType, EMenuReaderInterruptType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InterruptOwnerFilter, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 GetCurrentTransitionType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:GetCurrentTransitionType", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetCurrentTransitionProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:GetCurrentTransitionProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixUserWidget:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
    };


}
