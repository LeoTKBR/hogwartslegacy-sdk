#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateCollisionPair.hpp>
#include <UE4SS_SDK/Script/Phoenix/OriginalInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABase_Character;
    class ACooldownPickup;
    class UCharacterStateInfo;
    class UContextFilterComponent;
    class UMaterialPropertyData;
    class UObject;
    class UObjectStateInfo;
    class UObjectStateManager;
    class UReparoData;
    class UUnloadLevelTracker;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectStateManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TMap<AActor*, UObjectStateInfo*> OsiMap{}; // 0x38
        TArray<UObjectStateInfo*> OsiActiveList{}; // 0x88
        TArray<UObjectStateInfo*> OsiInactiveList{}; // 0x98
        TArray<UObjectStateInfo*> OsiToActivateLater{}; // 0xA8
        TMap<AActor*, AActor*> OverrideRepairLocationMap{}; // 0xB8
        TMap<uint32, UMaterialPropertyData*> MaterialPropertyMap{}; // 0x108
        TArray<AActor*> PlayerActorList{}; // 0x158
        TArray<FObjectStateCollisionPair> CollisionPairs{}; // 0x168
        TWeakObjectPtr<UWorld> World{}; // 0x178
        TMap<TWeakObjectPtr<AActor>, FOriginalInfo> OriginalInfoMap{}; // 0x180
        TMap<FString, UObjectStateInfo*> OsiRemovedMap{}; // 0x1D0
        UContextFilterComponent* ContextFilterComponent{}; // 0x220
        uint8 padding_2[0xA0]{}; // 0x228
        TArray<UUnloadLevelTracker*> UnloadTrackerArray{}; // 0x2C8
        TArray<ACooldownPickup*> CooldownPickupPool{}; // 0x2D8
        uint8 padding_3[0x48]{}; // 0x2E8

        // Functions.
        void UpdateOriginalInfo(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:UpdateOriginalInfo", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOriginalTransform(AActor* InActor, FTransform InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:SetOriginalTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
        }
        void OnActorEndPlay(AActor* DestroyedActor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:OnActorEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsRevelioActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:IsRevelioActor", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void HighlightActorWithRevelio(AActor* InActor, bool bHighlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:HighlightActorWithRevelio", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHighlight, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static UObjectStateManager* GetObjectStateManager(UObject* WorldContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetObjectStateManager", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObjectStateManager*, 0x8)
        }
        static UObjectStateInfo* GetObjectStateInfo(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetObjectStateInfo", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObjectStateInfo*, 0x8)
        }
        static int32 GetDbUniqueId(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetDbUniqueId", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FName GetDbSubType(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetDbSubType", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetDbId(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetDbId", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetDbClassId(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetDbClassId", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static UCharacterStateInfo* GetCharacterStateInfo(ABase_Character* InCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:GetCharacterStateInfo", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InCharacter, ABase_Character*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCharacterStateInfo*, 0x8)
        }
        static UObjectStateManager* Get(UWorld* World)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:Get", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObjectStateManager*, 0x8)
        }
        static void EnableCcdForXSeconds(AActor* InActor, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:EnableCcdForXSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool EnableCcd(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:EnableCcd", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void EnableAutoRepair(UObject* InObject, float MinRepairDelay, float MaxRepairDelay, UReparoData* ReparoDataOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:EnableAutoRepair", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinRepairDelay, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxRepairDelay, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ReparoDataOverride, UReparoData*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableAutoRepair(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateManager:DisableAutoRepair", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ObjectStateManager")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
