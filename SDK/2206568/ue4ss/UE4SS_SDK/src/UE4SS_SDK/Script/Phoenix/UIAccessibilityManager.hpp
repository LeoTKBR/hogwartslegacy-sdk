#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAccessibilityAudioCueEventType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UCanvasPanel;
    class UDataTable;
    class UMaterialInterface;
    class UObject;
    class UUIAccessibilityAudioCueWidget;

    // Super Size: 0x28
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UUIAccessibilityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x28
        UDataTable* AudioCueDataTable{}; // 0x90
        UClass* IconRenderWidgetClass{}; // 0x98
        UMaterialInterface* IconRenderWidgetSimpleMaterial{}; // 0xA0
        uint8 padding_2[0x68]{}; // 0xA8

        // Functions.
        static void TriggerAccessibilityEventLeave(TEnumAsByte<EAccessibilityAudioCueEventType> EventType, AActor* EventActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:TriggerAccessibilityEventLeave", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIAccessibilityManager")
            UE_COPY_PROPERTY_CUSTOM(EventType, TEnumAsByte<EAccessibilityAudioCueEventType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TriggerAccessibilityEventEnter(TEnumAsByte<EAccessibilityAudioCueEventType> EventType, AActor* EventActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:TriggerAccessibilityEventEnter", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIAccessibilityManager")
            UE_COPY_PROPERTY_CUSTOM(EventType, TEnumAsByte<EAccessibilityAudioCueEventType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TriggerAccessibilityEventDamage(AActor* EventActor, FVector Location, float Angle, float Damage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:TriggerAccessibilityEventDamage", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIAccessibilityManager")
            UE_COPY_PROPERTY_CUSTOM(EventActor, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Angle, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TriggerAccessibilityEvent(TEnumAsByte<EAccessibilityAudioCueEventType> EventType, AActor* EventActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:TriggerAccessibilityEvent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIAccessibilityManager")
            UE_COPY_PROPERTY_CUSTOM(EventType, TEnumAsByte<EAccessibilityAudioCueEventType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void DeactivateAudioCues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:DeactivateAudioCues", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateAudioCues(UCanvasPanel* pPanel, UUIAccessibilityAudioCueWidget* pWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIAccessibilityManager:ActivateAudioCues", 16)
            UE_COPY_PROPERTY_CUSTOM(pPanel, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pWidget, UUIAccessibilityAudioCueWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
