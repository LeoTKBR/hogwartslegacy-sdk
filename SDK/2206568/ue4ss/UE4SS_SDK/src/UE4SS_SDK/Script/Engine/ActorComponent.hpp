#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponentTickFunction.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentCreationMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETickingGroup.hpp>
#include <UE4SS_SDK/Script/Engine/SimpleMemberReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UAssetUserData;
    class UObject;

    // Super Size: 0x28
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorComponent : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FActorComponentTickFunction PrimaryComponentTick{}; // 0x30
        TArray<FName> ComponentTags{}; // 0x78
        TArray<UAssetUserData*> AssetUserData{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x98
        int32 UCSSerializationIndex{}; // 0x9C
        uint8 padding_3 : 1{}; // 0xA0 (0x1)
        uint8 padding_4 : 1{}; // 0xA0 (0x2)
        uint8 padding_5 : 1{}; // 0xA0 (0x4)
        uint8 bNetAddressable : 1{}; // 0xA0 (0x8)
        uint8 bReplicates : 1{}; // 0xA0 (0x10)
        uint8 padding_6 : 1{}; // 0xA0 (0x20)
        uint8 padding_7 : 1{}; // 0xA0 (0x40)
        uint8 padding_8 : 1{}; // 0xA0 (0x80)
        uint8 padding_9 : 1{}; // 0xA1 (0x1)
        uint8 padding_10 : 1{}; // 0xA1 (0x2)
        uint8 padding_11 : 1{}; // 0xA1 (0x4)
        uint8 padding_12 : 1{}; // 0xA1 (0x8)
        uint8 padding_13 : 1{}; // 0xA1 (0x10)
        uint8 padding_14 : 1{}; // 0xA1 (0x20)
        uint8 padding_15 : 1{}; // 0xA1 (0x40)
        uint8 bAutoActivate : 1{}; // 0xA1 (0x80)
        uint8 bIsActive : 1{}; // 0xA2 (0x1)
        uint8 bEditableWhenInherited : 1{}; // 0xA2 (0x2)
        uint8 padding_16 : 1{}; // 0xA2 (0x4)
        uint8 bCanEverAffectNavigation : 1{}; // 0xA2 (0x8)
        uint8 padding_17 : 1{}; // 0xA2 (0x10)
        uint8 bIsEditorOnly : 1{}; // 0xA2 (0x20)
        uint8 padding_18 : 1{}; // 0xA2 (0x40)
        uint8 padding_19 : 1{}; // 0xA2 (0x80)
        uint8 padding_20[0x1]{}; // 0xA3
        EComponentCreationMethod CreationMethod{}; // 0xA4
        FSparseDelegate OnComponentActivated{}; // 0xA5
        FSparseDelegate OnComponentDeactivated{}; // 0xA6
        uint8 padding_21[0x1]{}; // 0xA7
        TArray<FSimpleMemberReference> UCSModifiedProperties{}; // 0xA8
        uint8 padding_22[0x18]{}; // 0xB8

        // Functions.
        void ToggleActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:ToggleActive", 0)
            UE_CALL_FUNCTION()
        }
        void SetTickGroup(TEnumAsByte<ETickingGroup> NewTickGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetTickGroup", 1)
            UE_COPY_PROPERTY_CUSTOM(NewTickGroup, TEnumAsByte<ETickingGroup>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTickableWhenPaused(bool bTickableWhenPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetTickableWhenPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(bTickableWhenPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReplicated(bool ShouldReplicate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetIsReplicated", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldReplicate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComponentTickIntervalAndCooldown(float TickInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetComponentTickIntervalAndCooldown", 4)
            UE_COPY_PROPERTY_CUSTOM(TickInterval, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComponentTickInterval(float TickInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetComponentTickInterval", 4)
            UE_COPY_PROPERTY_CUSTOM(TickInterval, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComponentTickEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetComponentTickEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoActivate(bool bNewAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetAutoActivate", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewAutoActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActive(bool bNewActive, bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:SetActive", 2)
            UE_COPY_PROPERTY_CUSTOM(bNewActive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void RemoveTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:RemoveTickPrerequisiteComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteComponent, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTickPrerequisiteActor(AActor* PrerequisiteActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:RemoveTickPrerequisiteActor", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:OnRep_IsActive", 0)
            UE_CALL_FUNCTION()
        }
        void K2_DestroyComponent(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:K2_DestroyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsComponentTickEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:IsComponentTickEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeingDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:IsBeingDestroyed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:GetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetComponentTickInterval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:GetComponentTickInterval", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        bool ComponentHasTag(FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:ComponentHasTag", 9)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AddTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:AddTickPrerequisiteComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteComponent, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddTickPrerequisiteActor(AActor* PrerequisiteActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:AddTickPrerequisiteActor", 8)
            UE_COPY_PROPERTY_CUSTOM(PrerequisiteActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Activate(bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ActorComponent:Activate", 1)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
