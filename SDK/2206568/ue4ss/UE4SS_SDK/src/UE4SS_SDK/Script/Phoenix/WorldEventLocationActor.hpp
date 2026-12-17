#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventTimeSpan.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorldEventCondition;
    class UWorldEventSocketComponent;

    // Super Size: 0x248
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldEventLocationActor : public WSDK::AActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnLevelLoaded{}; // 0x248
        TArray<UWorldEventCondition*> LoadedConditions{}; // 0x258
        uint8 padding_1[0x10]{}; // 0x268
        FGameplayTagContainer locationDescriptors{}; // 0x278
        int32 PercentChanceOfBeingSelected{}; // 0x298
        float StreamInDistance{}; // 0x29C
        float StreamOutDistance{}; // 0x2A0
        uint8 padding_2[0x4]{}; // 0x2A4
        TArray<TSoftObjectPtr<UWorldEventCondition>> Conditions{}; // 0x2A8
        bool bOverrideDefaultCooldown{}; // 0x2B8
        bool bInfiniteCooldown{}; // 0x2B9
        uint8 padding_3[0x2]{}; // 0x2BA
        FWorldEventTimeSpan CooldownOverride{}; // 0x2BC
        bool bSpawnEventWithLevel{}; // 0x2CC
        bool bMissionCritical{}; // 0x2CD
        uint8 padding_4[0x2]{}; // 0x2CE
        FString GuidString{}; // 0x2D0
        bool bDrawStreamingVolume{}; // 0x2E0
        bool bUseForcedWorldEventName{}; // 0x2E1
        uint8 padding_5[0x2]{}; // 0x2E2
        FName ForcedWorldEventName{}; // 0x2E4
        bool bUseForcedWorldEventSubset{}; // 0x2EC
        uint8 padding_6[0x3]{}; // 0x2ED
        FName ForcedWorldEventSubset{}; // 0x2F0
        uint8 padding_7[0x20]{}; // 0x2F8
        TArray<TWeakObjectPtr<UWorldEventSocketComponent>> WorldEventSockets{}; // 0x318
        uint8 padding_8[0x18]{}; // 0x328

        // Functions.
        bool UseForcedWorldEventSubset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:UseForcedWorldEventSubset", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool UseForcedWorldEventName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:UseForcedWorldEventName", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StreamingHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:StreamingHandle", 0)
            UE_CALL_FUNCTION()
        }
        void SetLocatorName(FName& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:SetLocatorName", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x0)
        }
        UWorldEventSocketComponent* RequestSocket(FGameplayTagContainer& SocketDescriptors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:RequestSocket", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocketDescriptors, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UWorldEventSocketComponent*, 0x20)
        }
        void ReleaseAllSockets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:ReleaseAllSockets", 0)
            UE_CALL_FUNCTION()
        }
        void OnEventNaturalEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:OnEventNaturalEnd", 0)
            UE_CALL_FUNCTION()
        }
        void MarkEventAsCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:MarkEventAsCompleted", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetPercentChanceOfBeingSelected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetPercentChanceOfBeingSelected", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumberOfSockets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetNumberOfSockets", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FName GetLocatorName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetLocatorName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FGameplayTagContainer GetLocationDescriptors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetLocationDescriptors", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        FName GetForcedWorldEventSubset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetForcedWorldEventSubset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetForcedWorldEventName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetForcedWorldEventName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TArray<TSoftObjectPtr<UWorldEventCondition>> GetConditions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventLocationActor:GetConditions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UWorldEventCondition>>, 0x0)
        }
    };


}
