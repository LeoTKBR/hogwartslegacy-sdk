#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderActor.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AForagable;
    class UObject;
    class UStaticMesh;

    // Super Size: 0x298
    // Size: 0x560 (unaligned: 0x560, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryHousekeepingPlaceholder : public WSDK::AStreamingPlaceholderActor
    {
    public:
        // Properties.
        FDbSingleColumnInfo HousekeepingType{}; // 0x298
        FDbSingleColumnInfo ZoneID{}; // 0x320
        FDbSingleColumnInfo LockId{}; // 0x3A8
        FDbSingleColumnInfo LockID2{}; // 0x430
        uint32 UID{}; // 0x4B8
        uint8 padding_1[0x4]{}; // 0x4BC
        UStaticMesh* StaticMeshOverride{}; // 0x4C0
        FDbSingleColumnInfo LootID{}; // 0x4C8
        bool bIsAliveOnFirstLoad{}; // 0x550
        bool bIsSpawnedInAsOwnActor{}; // 0x551
        uint8 padding_2[0xE]{}; // 0x552

        // Functions.
        void OnForagableCollected(AForagable* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryHousekeepingPlaceholder:OnForagableCollected", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AForagable*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnChildActorEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryHousekeepingPlaceholder:OnChildActorEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleBreakableDestroyed(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryHousekeepingPlaceholder:HandleBreakableDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
