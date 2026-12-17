#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AStation;
    class UAnimSequence;
    class UBTService_AvaAITree;
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStationComponent;

    // Super Size: 0x2B0
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API AStation : public WSDK::AWorldObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x2B0
        UStationComponent* StationComponent{}; // 0x2C8
        FDbSingleColumnInfo MissionID{}; // 0x2D0
        int32 MissionUID{}; // 0x358
        uint8 padding_2[0xC]{}; // 0x35C

        // Functions.
        static void TriggerSoloActionOnParticipants(AStation* InTargetStation, TEnumAsByte<SocialActionTypes> Story, TEnumAsByte<SocialSemanticIDs> Emotion, AActor* FocusActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Station:TriggerSoloActionOnParticipants", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Station")
            UE_COPY_PROPERTY_CUSTOM(InTargetStation, AStation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Story, TEnumAsByte<SocialActionTypes>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Emotion, TEnumAsByte<SocialSemanticIDs>, 0x9)
            UE_COPY_PROPERTY_CUSTOM(FocusActor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Station:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        UStationComponent* GetStationComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Station:GetStationComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStationComponent*, 0x0)
        }
        USkeletalMeshComponent* CreateAndAttachSkeletalMeshComponent(UAnimSequence* AnimPose, USceneComponent* ParentProp, FName SocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Station:CreateAndAttachSkeletalMeshComponent", 32)
            UE_COPY_PROPERTY_CUSTOM(AnimPose, UAnimSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParentProp, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x18)
        }
    };


}
