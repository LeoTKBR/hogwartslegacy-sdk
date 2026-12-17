#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBlockNavMeshOverride.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDoorCurveAdjustment.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDoorState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOpenDoorDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/Lockable.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AAkAcousticPortal;
    class ADoor;
    class ALerpVolume;
    class ARenderSettingsCustomBlendDomainVolume;
    class UAkAudioEvent;
    class UArrowComponent;
    class UCurveFloat;
    class UDoorBoxComponent;
    class UFastTravelForDoorsComponent;
    class UObject;
    class UOdcObstacleComponent;
    class UPrimitiveComponent;
    class UStaticMesh;
    class UStaticMeshComponent;
    class UWidgetComponent;

    // Super Size: 0x288
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API ADoor : public WSDK::ALockable
    {
    public:
        // Properties.
        uint8 padding_1[0x24]{}; // 0x288
        int32 EnvInt{}; // 0x2AC
        int32 PropIndex{}; // 0x2B0
        uint8 padding_2[0x4]{}; // 0x2B4
        TMap<TSoftObjectPtr<UStaticMesh>, bool> MeshSelect{}; // 0x2B8
        bool UseDoorFrame{}; // 0x308
        uint8 padding_3[0x7]{}; // 0x309
        ADoor* ChildDoor{}; // 0x310
        bool RegisterNamedDoor{}; // 0x318
        uint8 padding_4[0x3]{}; // 0x319
        FName BeaconableObjectID{}; // 0x31C
        bool Open{}; // 0x324
        bool KeepDoorOpen{}; // 0x325
        bool DefaultOpenDoorForward{}; // 0x326
        uint8 padding_5[0x1]{}; // 0x327
        float TimeToOpenDoor{}; // 0x328
        float TimeToKeepDoorOpen{}; // 0x32C
        float TimeToHoldDoorWhenInVolume{}; // 0x330
        float TimeToCloseDoor{}; // 0x334
        float BaseCharacterSpeed{}; // 0x338
        float BaseHingeDistanceRatio{}; // 0x33C
        float MinOpenSpeedMultiplier{}; // 0x340
        float MaxOpenSpeedMultiplier{}; // 0x344
        float MinDoorAngle{}; // 0x348
        float MaxDoorAngle{}; // 0x34C
        float SecondsToDelayClosing{}; // 0x350
        bool AllowNPCToPassThroughLockedDoor{}; // 0x354
        bool BlockNPCsIfLocked{}; // 0x355
        bool SlowPlayerInFrontOfDoor{}; // 0x356
        uint8 padding_6[0x1]{}; // 0x357
        int64 ExpiryTime{}; // 0x358
        bool ForceTickEnabled{}; // 0x360
        bool bNeverBlockNavGuide{}; // 0x361
        uint8 padding_7[0x6]{}; // 0x362
        AAkAcousticPortal* AcousticPortal{}; // 0x368
        ARenderSettingsCustomBlendDomainVolume* RenderSettingsCustomBlendDomainVolumeAttached{}; // 0x370
        ALerpVolume* LerpVolumeAttached{}; // 0x378
        UAkAudioEvent* OpeningSound{}; // 0x380
        UAkAudioEvent* OpenedSound{}; // 0x388
        UAkAudioEvent* ClosingSound{}; // 0x390
        UAkAudioEvent* ClosedSound{}; // 0x398
        UAkAudioEvent* BellSound{}; // 0x3A0
        bool FrontCaresAboutStreaming{}; // 0x3A8
        bool BackCaresAboutStreaming{}; // 0x3A9
        bool FrontIsExterior{}; // 0x3AA
        bool BackIsExterior{}; // 0x3AB
        uint8 padding_8[0x4]{}; // 0x3AC
        UCurveFloat* OpenCurve{}; // 0x3B0
        UCurveFloat* CloseCurve{}; // 0x3B8
        EDoorCurveAdjustment CloseDoorCurveAdjustment{}; // 0x3C0
        uint8 padding_9[0x7]{}; // 0x3C1
        UStaticMeshComponent* DoorMesh{}; // 0x3C8
        UStaticMeshComponent* FrameMesh{}; // 0x3D0
        UOdcObstacleComponent* NavObstacle{}; // 0x3D8
        UArrowComponent* ForwardArrow{}; // 0x3E0
        UOdcObstacleComponent* ClosedDoorNavObstacle{}; // 0x3E8
        UDoorBoxComponent* EnterTrigger{}; // 0x3F0
        UDoorBoxComponent* ExitTrigger{}; // 0x3F8
        UDoorBoxComponent* PlayerNearTrigger{}; // 0x400
        UDoorBoxComponent* PlayerCollision{}; // 0x408
        UWidgetComponent* WidgetComponentSpinner{}; // 0x410
        FSparseDelegate OnPlayerOpenedDoor{}; // 0x418
        FSparseDelegate OnPlayerClosedDoor{}; // 0x419
        FSparseDelegate OnAnyActorOpenedDoor{}; // 0x41A
        FSparseDelegate OnAnyActorClosedDoor{}; // 0x41B
        uint8 padding_10[0xC]{}; // 0x41C
        UFastTravelForDoorsComponent* FastTravelComponent{}; // 0x428
        uint8 padding_11[0x100]{}; // 0x430

        // Functions.
        void SwingDoorFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:SwingDoorFinished", 0)
            UE_CALL_FUNCTION()
        }
        void SetState(EDoorState DoorState, bool LockVisible, bool PlaySoundsAndEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:SetState", 3)
            UE_COPY_PROPERTY_CUSTOM(DoorState, EDoorState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockVisible, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PlaySoundsAndEffects, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLockLevel(UObject* Caller, int32 int)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:SetLockLevel", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetKeepDoorOpen(bool InKeepDoorOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:SetKeepDoorOpen", 1)
            UE_COPY_PROPERTY_CUSTOM(InKeepDoorOpen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RotateDoorToAlpha(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:RotateDoorToAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OpenDoor(bool KeepOpen, float InSecondsToDelayClosing, bool bPushedOpen, EOpenDoorDirection Direction, bool AllowStreamingDoorsToKeepOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:OpenDoor", 11)
            UE_COPY_PROPERTY_CUSTOM(KeepOpen, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSecondsToDelayClosing, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bPushedOpen, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Direction, EOpenDoorDirection, 0x9)
            UE_COPY_PROPERTY_CUSTOM(AllowStreamingDoorsToKeepOpen, bool, 0xA)
            UE_CALL_FUNCTION()
        }
        void OnPlayerNearTriggerBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* ActorInTrigger, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:OnPlayerNearTriggerBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorInTrigger, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnEnterTriggerEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* ActorInTrigger, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:OnEnterTriggerEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorInTrigger, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnEnterTriggerBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* ActorInTrigger, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:OnEnterTriggerBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorInTrigger, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void ObjectPickedUp(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:ObjectPickedUp", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyWidgetComponentSpinner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:DestroyWidgetComponentSpinner", 0)
            UE_CALL_FUNCTION()
        }
        void CloseDoor(bool ForceClose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:CloseDoor", 1)
            UE_COPY_PROPERTY_CUSTOM(ForceClose, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlockPlayer(bool ShouldBlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:BlockPlayer", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldBlock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlockOrUnblockDoor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:BlockOrUnblockDoor", 0)
            UE_CALL_FUNCTION()
        }
        void BlockNavMesh(bool ShouldBlock, EBlockNavMeshOverride Override)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Door:BlockNavMesh", 2)
            UE_COPY_PROPERTY_CUSTOM(ShouldBlock, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Override, EBlockNavMeshOverride, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
