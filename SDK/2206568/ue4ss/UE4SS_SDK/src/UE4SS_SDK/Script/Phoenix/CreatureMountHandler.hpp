#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/HoverDrone/EHoverDroneControlMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClothMountTargets.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureMountSpawnLocationHandler.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMountErrorMessages.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/MountCognitionSenseParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NoMountZoneAvoidanceParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class AController;
    class ACreatureMountTransitionActor;
    class ACreature_Character;
    class AMountedAI_Controller;
    class UAblAbility;
    class UCreature_MountComponent;
    class UCreature_MountLandingDynamics;
    class UCreature_RiderComponent;
    class UInteractionArchitectAsset;
    class UMaterialInstance;
    class UMountHeightLimitComponent;
    class UMountStreamingComponent;
    class UMovementPredictionComponent;
    class UPhysicsAsset;
    class USkeletalMesh;

    // Super Size: 0x248
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x10)
    class RC_UE4SS_SDK_API ACreatureMountHandler : public WSDK::AActor
    {
    public:
        // Properties.
        FSpawnSelectInfo DbIdInfo{}; // 0x248
        TSubclassOf<ACreature_Character> CreatureClass{}; // 0x2C8
        USkeletalMesh* CreatureSkeletalMeshPreload{}; // 0x2D0
        TArray<UMaterialInstance*> CreatureMaterialsPreload{}; // 0x2D8
        FName MountedStat{}; // 0x2E8
        TSubclassOf<UAblAbility> PlayerMountAbility{}; // 0x2F0
        TSubclassOf<UAblAbility> RiderPostDismountAbility{}; // 0x2F8
        UInteractionArchitectAsset* ExistingCreatureInitialInteractionArchitectAsset{}; // 0x300
        TSubclassOf<UMountStreamingComponent> MountStreamingComponentClass{}; // 0x308
        TSubclassOf<UMountHeightLimitComponent> MountHeightLimitComponentClass{}; // 0x310
        TSubclassOf<UCreature_RiderComponent> CreatureRiderComponentClass{}; // 0x318
        TSubclassOf<UCreature_MountComponent> CreatureMountComponentClass{}; // 0x320
        TSubclassOf<UMovementPredictionComponent> MovementPredictionComponentClass{}; // 0x328
        TSubclassOf<AMountedAI_Controller> MountedAIControllerClass{}; // 0x330
        TSubclassOf<AActor> CreatureMountVFXActorClass{}; // 0x338
        UInteractionArchitectAsset* MountedReactionsAsset{}; // 0x340
        UInteractionArchitectAsset* MountedInteractionsAsset{}; // 0x348
        FGameplayTagContainer ImmunityTagContainer{}; // 0x350
        FNoMountZoneAvoidanceParams NoMountZoneAvoidanceParams{}; // 0x370
        uint8 padding_1[0x4]{}; // 0x38C
        TSubclassOf<ACreatureMountTransitionActor> MountTransitionActorClass{}; // 0x390
        FName MountTransitionActorAttachSocket{}; // 0x398
        bool bAdjustSpawnForCollision{}; // 0x3A0
        uint8 padding_2[0xF]{}; // 0x3A1
        FCreatureMountSpawnLocationHandler SpawnLocationHandler{}; // 0x3B0
        EMountTypes CreatureMountType{}; // 0x450
        uint8 padding_3[0x3]{}; // 0x451
        FName MountCapsuleName{}; // 0x454
        uint8 padding_4[0x4]{}; // 0x45C
        UPhysicsAsset* CreaturePhysicAssetForRiderCloth{}; // 0x460
        FClothMountTargets ClothMountTargets{}; // 0x468
        FName LevelScalingOverrideName{}; // 0x480
        FMountCognitionSenseParams MountCognitionParams{}; // 0x488
        FMountCognitionSenseParams OriginalBipedCognitionParams{}; // 0x4A0
        bool bDestroyHandlerAfterDismount{}; // 0x4B8
        bool bDestroyCreatureAfterDismount{}; // 0x4B9
        uint8 padding_5[0x6]{}; // 0x4BA
        ACharacter* RiderCharacter{}; // 0x4C0
        ACreature_Character* CreatureCharacter{}; // 0x4C8
        AController* RiderController{}; // 0x4D0
        AController* PreviousCreatureController{}; // 0x4D8
        AController* PreviousRiderController{}; // 0x4E0
        ACreatureMountTransitionActor* MountTransitionActor{}; // 0x4E8
        uint8 padding_6[0x10]{}; // 0x4F0
        float ChargeUnavailableMessageTimeout{}; // 0x500
        float ChargeOnCooldownMessageTimeout{}; // 0x504
        UCreature_MountLandingDynamics* FlightLandingDynamics{}; // 0x508
        TMap<ECreatureMountErrorMessages, FName> CreatureMountErrors{}; // 0x510
        uint8 padding_7[0x18]{}; // 0x560
        AActor* CreatureMountVFXActor{}; // 0x578
        UInteractionArchitectAsset* PreviousMountReactionsAsset{}; // 0x580
        UInteractionArchitectAsset* PreviousMountInteractionsAsset{}; // 0x588
        uint8 padding_8[0x60]{}; // 0x590

        // Functions.
        bool ToggleCreatureMountCapsule(ACreature_Character* InCreatureCharacter, FName& InName, bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:ToggleCreatureMountCapsule", 18)
            UE_COPY_PROPERTY_CUSTOM(InCreatureCharacter, ACreature_Character*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void SpawnAndMountCreature(ACharacter* InRiderCharacter, bool bInUseTransition, bool bInInFlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:SpawnAndMountCreature", 10)
            UE_COPY_PROPERTY_CUSTOM(InRiderCharacter, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInUseTransition, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInInFlight, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void PlayerPossessRider()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:PlayerPossessRider", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerPossessCreature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:PlayerPossessCreature", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostDismountCreature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:OnPostDismountCreature", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostCreatureMountSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:OnPostCreatureMountSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void OnHoverDroneControlModeChanged(TEnumAsByte<EHoverDroneControlMode::Type> NewMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:OnHoverDroneControlModeChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, TEnumAsByte<EHoverDroneControlMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void MountExistingCreature(ACharacter* InRiderCharacter, ACreature_Character* InCreatureCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:MountExistingCreature", 16)
            UE_COPY_PROPERTY_CUSTOM(InRiderCharacter, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCreatureCharacter, ACreature_Character*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsMountType(EMountTypes InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:IsMountType", 2)
            UE_COPY_PROPERTY_CUSTOM(InType, EMountTypes, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void DismountCreature(bool bInUseTransition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountHandler:DismountCreature", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUseTransition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
