#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/SplinePoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskSplineTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SplineSceneRig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ASceneRigActor;
    class ASplineFollowerForAI;
    class UCameraStackInfluenceHandle;
    class UCameraStackVolumePreset;
    class UModDialogueData;
    class UPathComponent;
    class UScheduledEntity;

    // Super Size: 0x248
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API ASplineFollowerForAI : public WSDK::AActor
    {
    public:
        // Properties.
        UPathComponent* PathComponent{}; // 0x248
        bool bDebugSpline{}; // 0x250
        EPerformTaskSplineTypes SplineType{}; // 0x251
        bool bCanPlayerUseSpeedModifier{}; // 0x252
        bool bStartAtSplineStart{}; // 0x253
        bool bOrientTowardsPlayer{}; // 0x254
        bool bInfluenceCamera{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        uint8 bLumosOn : 1{}; // 0x258 (0x1)
        uint8 padding_2 : 1{}; // 0x258 (0x2)
        uint8 padding_3 : 1{}; // 0x258 (0x4)
        uint8 padding_4 : 1{}; // 0x258 (0x8)
        uint8 padding_5 : 1{}; // 0x258 (0x10)
        uint8 padding_6 : 1{}; // 0x258 (0x20)
        uint8 padding_7 : 1{}; // 0x258 (0x40)
        uint8 padding_8 : 1{}; // 0x258 (0x80)
        uint8 padding_9[0x3]{}; // 0x259
        bool bUseDetailPanelRadiusValues{}; // 0x25C
        uint8 padding_10[0x3]{}; // 0x25D
        float clearanceDistance{}; // 0x260
        bool CasualMode{}; // 0x264
        bool JumpDisabled{}; // 0x265
        bool DodgeDisabled{}; // 0x266
        bool AimModeDisabled{}; // 0x267
        bool SpellsDisabled{}; // 0x268
        uint8 padding_11[0x7]{}; // 0x269
        TArray<FSplineSceneRig> SplineSceneRigs{}; // 0x270
        ASceneRigActor* CommonInterruptParallelSceneRigActor{}; // 0x280
        ASceneRigActor* CommonResumeParallelSceneRigActor{}; // 0x288
        ASceneRigActor* CommonBarkParallelSceneRigActor{}; // 0x290
        UModDialogueData* CommonInterruptParallelModDialogueData{}; // 0x298
        UModDialogueData* CommonBarkParallelModDialogueData{}; // 0x2A0
        bool bClearParallelSceneRig{}; // 0x2A8
        uint8 padding_12[0x7]{}; // 0x2A9
        FDbSingleColumnInfo MissionID{}; // 0x2B0
        int32 MissionUID{}; // 0x338
        float StartMatchingPlayerSpeedRadius{}; // 0x33C
        float BungeeRadius{}; // 0x340
        float TickDelays{}; // 0x344
        float EntryPointDistance{}; // 0x348
        int32 HeadTrackingCounter{}; // 0x34C
        bool bPlayerDistanceFromSpline{}; // 0x350
        bool bCanWait{}; // 0x351
        uint8 padding_13[0x2]{}; // 0x352
        float StartWaitingProximityRadius{}; // 0x354
        float StopWaitingProximityRadius{}; // 0x358
        float PlayerDistanceFromSplineForWait{}; // 0x35C
        float StartSlowWalkingProximityRadius{}; // 0x360
        float StartWalkingProximityRadius{}; // 0x364
        uint8 padding_14[0x4]{}; // 0x368
        float StartJoggingProximityRadius{}; // 0x36C
        bool bRevertToOriginalSpeedMode{}; // 0x370
        uint8 padding_15[0x3]{}; // 0x371
        float RevertToOrginalProximityRadius{}; // 0x374
        bool bCanInterruptVO{}; // 0x378
        uint8 padding_16[0x3]{}; // 0x379
        float InterruptVOProximityRadius{}; // 0x37C
        float ResumeVOProximityRadius{}; // 0x380
        float BarkVOProximityRadius{}; // 0x384
        TArray<FSplinePoint> SplinePointsFromOtherSpline{}; // 0x388
        ASplineFollowerForAI* OtherSplinePath{}; // 0x398
        FMulticastScriptDelegate OnSplineCompleted{}; // 0x3A0
        uint8 padding_17[0x58]{}; // 0x3B0
        UCameraStackVolumePreset* CameraInfluencePreset{}; // 0x408
        UCameraStackInfluenceHandle* CameraInfluenceHandle{}; // 0x410
        uint8 padding_18[0x80]{}; // 0x418

        // Functions.
        void UpdateSplineType(EPerformTaskSplineTypes NewSplineType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:UpdateSplineType", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSplineType, EPerformTaskSplineTypes, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartAIMovementOnSpline(UScheduledEntity* InScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:StartAIMovementOnSpline", 12)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLumos(bool InbLumosOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:SetLumos", 1)
            UE_COPY_PROPERTY_CUSTOM(InbLumosOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnWaitForPlayerComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:OnWaitForPlayerComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnFleshLoadComplete(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:OnFleshLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveOnSplineFleshLoad(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:MoveOnSplineFleshLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateSplineFromGivenPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineFollowerForAI:CreateSplineFromGivenPoints", 0)
            UE_CALL_FUNCTION()
        }
    };


}
