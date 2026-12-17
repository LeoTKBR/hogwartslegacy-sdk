#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutActions.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbDoubleColumnInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnterExitAnimVariants.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpawnedStationTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationDataType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationPlayerInteractionPermissions.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationSnapConnectionsToGround.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVolumeType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PropTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationValidationError.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APawn;
    class UBoxComponent;
    class UMeshComponent;
    class UObject;
    class UPhxAnimationSharingSetup;
    class UPrimitiveComponent;
    class USkeletalMesh;
    class UStaticMesh;
    class UStoryTeller;

    // Super Size: 0xD0
    // Size: 0x730 (unaligned: 0x730, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        bool IsDeprecated{}; // 0xD8
        uint8 padding_2[0x3]{}; // 0xD9
        int32 m_Version{}; // 0xDC
        bool m_IsActive{}; // 0xE0
        TEnumAsByte<EStationDataType> Type{}; // 0xE1
        TEnumAsByte<ESpawnedStationTypes> SpawnedStationType{}; // 0xE2
        uint8 padding_3[0x5]{}; // 0xE3
        FDbSingleColumnInfo m_DbLocationID{}; // 0xE8
        FDbSingleColumnInfo m_DbStudentID{}; // 0x170
        FDbDoubleColumnInfo StationInfo{}; // 0x1F8
        FDbSingleColumnInfo StationPropInfo{}; // 0x2D0
        UStaticMesh* PropStaticMesh{}; // 0x358
        USkeletalMesh* PropSkeletalMesh{}; // 0x360
        FDbSingleColumnInfo CollisionType{}; // 0x368
        bool bDisallowSpellReactions{}; // 0x3F0
        uint8 padding_4[0x7]{}; // 0x3F1
        FDbSingleColumnInfo m_DbParentLocationID{}; // 0x3F8
        bool bGeneratePathing{}; // 0x480
        uint8 padding_5[0x3]{}; // 0x481
        float AnimationPickingRange{}; // 0x484
        float StitchingActivateRadius{}; // 0x488
        uint8 padding_6[0x4]{}; // 0x48C
        UStoryTeller* StoryTeller{}; // 0x490
        uint8 SetupFlags{}; // 0x498
        bool EavesdropStation{}; // 0x499
        bool AllowT4s{}; // 0x49A
        uint8 padding_7[0x5]{}; // 0x49B
        TSubclassOf<UPhxAnimationSharingSetup> T4AnimSharingSetupMaleFemale[2]{}; // 0x4A0
        bool AllowStitching{}; // 0x4B0
        bool bEnableIKFloorContact{}; // 0x4B1
        TEnumAsByte<EStationPlayerInteractionPermissions> PIP{}; // 0x4B2
        uint8 SetupHouseAndGender{}; // 0x4B3
        uint8 padding_8[0x4]{}; // 0x4B4
        TArray<FDbSingleColumnInfo> ProhibitedSubTypes{}; // 0x4B8
        TArray<FDbSingleColumnInfo> ExclusiveSubTypes{}; // 0x4C8
        TEnumAsByte<EEnterExitAnimVariants> EnterExitAnimations[9]{}; // 0x4D8
        TEnumAsByte<EStationSnapConnectionsToGround> SnapConnectionsToTerrain{}; // 0x4E1
        bool CreateDynamicObstacle{}; // 0x4E2
        uint8 padding_9[0x5]{}; // 0x4E3
        FDbSingleColumnInfo m_DbReferenceNPCID{}; // 0x4E8
        ECalloutActions InteractionText{}; // 0x570
        bool IsVisible{}; // 0x571
        EVolumeType VolumeType{}; // 0x572
        uint8 padding_10[0x5]{}; // 0x573
        UPrimitiveComponent* Volume{}; // 0x578
        uint32 PatrolStationPriority{}; // 0x580
        float PatrolStationTime{}; // 0x584
        bool LimitPatrolToSingleUsePerCycle{}; // 0x588
        bool bProhibitAutoLocationSetting{}; // 0x589
        uint8 padding_11[0x2]{}; // 0x58A
        FVector PlayerInVicinityVolumeExtents{}; // 0x58C
        uint8 padding_12[0x28]{}; // 0x598
        UBoxComponent* PlayerInVicinityVolume{}; // 0x5C0
        uint8 padding_13[0x10]{}; // 0x5C8
        FString PropMeshFullPath{}; // 0x5D8
        UMeshComponent* MeshComponent{}; // 0x5E8
        float EnterDelay{}; // 0x5F0
        float EnterBlendIn{}; // 0x5F4
        float ExitDelay{}; // 0x5F8
        float ExitBlendOut{}; // 0x5FC
        float MaxAnimDriveStiffness{}; // 0x600
        bool ForceParticipateInSit{}; // 0x604
        uint8 padding_14[0x12B]{}; // 0x605

        // Functions.
        bool WillParticipateInSit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:WillParticipateInSit", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ValidateStation(TArray<FStationValidationError>& OutErrors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:ValidateStation", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutErrors, TArray<FStationValidationError>, 0x0)
        }
        void SetStationActive(bool Inactive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:SetStationActive", 1)
            UE_COPY_PROPERTY_CUSTOM(Inactive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPropSelection(FString& DesiredProp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:SetPropSelection", 16)
            UE_COPY_PROPERTY_CUSTOM(DesiredProp, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RequestAssetPreload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:RequestAssetPreload", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStationBreakable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:IsStationBreakable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStationActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:IsStationActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAChair()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:IsAChair", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsABookShelf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:IsABookShelf", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsABed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:IsABed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 InitializeStationInteraction(UObject* InObject, EStationInteraction InDesiredInteraction, FStationQueryData& InStationData, bool InDeferred, bool InWantCallback, float InTimeRequest, bool InJustGettingOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:InitializeStationInteraction", 60)
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDesiredInteraction, EStationInteraction, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDeferred, bool, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(InWantCallback, bool, 0x2D)
            UE_COPY_PROPERTY_CUSTOM(InTimeRequest, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InJustGettingOptions, bool, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStationData, FStationQueryData, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
        bool GetStationUsers(TArray<UObject*>& outStationUsers)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetStationUsers", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outStationUsers, TArray<UObject*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FTransform GetSocketTransform(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetSocketTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        TEnumAsByte<PropTypeIDs> GetPropType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetPropType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<PropTypeIDs>, 0x0)
        }
        int32 GetNumConnections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetNumConnections", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetMeshName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetMeshName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMeshComponent* GetMeshComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetMeshComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        ECalloutActions GetInteractionText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetInteractionText", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECalloutActions, 0x0)
        }
        EStationInteraction GetCurrentInteraction(int32 InInteractionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetCurrentInteraction", 5)
            UE_COPY_PROPERTY_CUSTOM(InInteractionID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStationInteraction, 0x4)
        }
        FTransform GetConnectionStartTransform(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetConnectionStartTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        int32 GetClosestConnection(APawn* PlayerPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationComponent:GetClosestConnection", 12)
            UE_COPY_PROPERTY_CUSTOM(PlayerPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
    };


}
