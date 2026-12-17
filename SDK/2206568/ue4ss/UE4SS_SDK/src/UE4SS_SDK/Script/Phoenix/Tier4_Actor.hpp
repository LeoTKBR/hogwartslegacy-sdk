#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CustomizableActor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AStation;
    class AVisibilityMeshActor;
    class UCapsuleComponent;
    class UPhxAnimationSharingSetup;
    class UStaticMeshComponent;

    // Super Size: 0x360
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATier4_Actor : public WSDK::ACustomizableActor
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x360
        TSubclassOf<UPhxAnimationSharingSetup> AnimSharingSetup{}; // 0x398
        uint8 padding_2[0x160]{}; // 0x3A0
        UCapsuleComponent* Collision{}; // 0x500
        uint8 padding_3[0x90]{}; // 0x508
        AVisibilityMeshActor* VisibilityMesh{}; // 0x598
        uint8 padding_4[0x10]{}; // 0x5A0

        // Functions.
        bool TeleportToStation(AStation* InStation, int32 InConnectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4_Actor:TeleportToStation", 13)
            UE_COPY_PROPERTY_CUSTOM(InStation, AStation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void SetManagedStackVisibilityMesh(UStaticMeshComponent* InVisibilityMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4_Actor:SetManagedStackVisibilityMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(InVisibilityMesh, UStaticMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* inTheActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4_Actor:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(inTheActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBeginActorOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4_Actor:OnBeginActorOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
