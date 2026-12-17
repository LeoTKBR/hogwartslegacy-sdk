#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMap3DState.hpp>
#include <UE4SS_SDK/Script/Phoenix/LocationGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBaseActor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PathLocationData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class AMapLocationActor;
    class ULevelData;
    class ULevelStreamingDynamic;
    class UMapCameraParameters;
    class UMapData;
    class UMapHogwarts;
    class UMapLocation;
    class UMapMarkupComponent;
    class UMapObjectComponent;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UScheduledEntity;
    class UStaticMeshComponent;

    // Super Size: 0x288
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x10)
    class RC_UE4SS_SDK_API AMapHogwartsBPActor : public WSDK::AMapBaseActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x288
        UMaterialInterface* PathMaterial{}; // 0x290
        UMaterialInterface* PostProcessMaterial{}; // 0x298
        UMaterialInstanceDynamic* PostProcessMaterialInstance{}; // 0x2A0
        UMapLocation* TestLocation{}; // 0x2A8
        FString TargetNPC{}; // 0x2B0
        bool HasTarget{}; // 0x2C0
        uint8 padding_2[0x3]{}; // 0x2C1
        float CursorScale{}; // 0x2C4
        float CursorScaleFactor{}; // 0x2C8
        FVector DecalSize{}; // 0x2CC
        uint8 padding_3[0x8]{}; // 0x2D8
        FVector4 MapBounds{}; // 0x2E0
        FVector4 ScreenBounds{}; // 0x2F0
        float CursorSnapDistance{}; // 0x300
        bool IsMapTargetScheduledEntity{}; // 0x304
        uint8 padding_4[0x3]{}; // 0x305
        UScheduledEntity* MapTargetScheduledEntity{}; // 0x308
        bool IsMapTargetWorldLocation{}; // 0x310
        uint8 padding_5[0x3]{}; // 0x311
        FVector MapTargetWorldLocation{}; // 0x314
        TArray<FPathLocationData> PathMapLocationList{}; // 0x320
        bool ShowFloors{}; // 0x330
        bool UseNavPath{}; // 0x331
        uint8 padding_6[0x2]{}; // 0x332
        FVector PathWorldMarkerOffset{}; // 0x334
        bool UpdatePathOnPrimaryLocationChange{}; // 0x340
        bool bUsePointsOfInterest{}; // 0x341
        uint8 padding_7[0x6]{}; // 0x342
        TMap<FString, FVector> PointsOfInterest{}; // 0x348
        TMap<FString, FLocationGroup> Groups{}; // 0x398
        uint8 padding_8[0x8]{}; // 0x3E8
        FVector WorldToMapOffset{}; // 0x3F0
        uint8 padding_9[0x4]{}; // 0x3FC
        UMapData* MapData{}; // 0x400
        UMapData* FloorData{}; // 0x408
        UMapData* StairData{}; // 0x410
        AActor* PlayerMarkerActor{}; // 0x418
        AActor* FocusPointActor{}; // 0x420
        AActor* PathEndActor{}; // 0x428
        UStaticMeshComponent* IsolationMeshComponent{}; // 0x430
        FLinearColor BaseColor{}; // 0x438
        FLinearColor OriginColor{}; // 0x448
        FLinearColor PathColor{}; // 0x458
        bool UseZoomMaterailForPath{}; // 0x468
        uint8 padding_10[0x3]{}; // 0x469
        float UVDistanceMul{}; // 0x46C
        TArray<ULevelData*> LevelData{}; // 0x470
        bool UseComplexCollision{}; // 0x480
        uint8 padding_11[0x7]{}; // 0x481
        UMapCameraParameters* CameraParametersBirdsEye{}; // 0x488
        UMapObjectComponent* DefaultStartComponent{}; // 0x490
        UMaterialInterface* DebugStairVolumeMaterial{}; // 0x498
        UMaterialInterface* DebugRoomVolumeMaterial{}; // 0x4A0
        UMaterialInterface* DebugFloorVolumeMaterial{}; // 0x4A8
        float TranslateSpeed{}; // 0x4B0
        uint8 padding_12[0x4]{}; // 0x4B4
        TArray<FVector> PathPoints{}; // 0x4B8
        AActor* NextPathPointActor{}; // 0x4C8
        FString LastLevelName{}; // 0x4D0
        FString TargetName{}; // 0x4E0
        uint8 padding_13[0x10]{}; // 0x4F0
        TArray<ULevelData*> PathStructures{}; // 0x500
        UMapLocation* LastMapLocation{}; // 0x510
        TArray<FVector> HitPoints{}; // 0x518
        TArray<FVector> MissPoints{}; // 0x528
        TArray<FVector> DebugRayStart{}; // 0x538
        TArray<FVector> DebugRayEnd{}; // 0x548
        uint8 padding_14[0x8]{}; // 0x558
        ULevelStreamingDynamic* NavMeshLevel{}; // 0x560
        uint8 padding_15[0x20]{}; // 0x568
        TArray<AActor*> DebugActors{}; // 0x588
        uint8 padding_16[0x38]{}; // 0x598

        // Functions.
        void SetStaticMapTarget(FVector Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:SetStaticMapTarget", 12)
            UE_COPY_VECTOR(Target, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextState(EMap3DState NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:SetNextState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EMap3DState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicMapTarget(UScheduledEntity* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:SetDynamicMapTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, UScheduledEntity*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PushLocationListToScreen(TArray<FString> InLocationList, int32 InStartIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:PushLocationListToScreen", 20)
            UE_COPY_PROPERTY_CUSTOM(InLocationList, TArray<FString>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void PushLocaitonNameToScreen(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:PushLocaitonNameToScreen", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToSingleState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToSingleState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToSingleState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToSingleState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToSingleState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToSingleState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToGroupState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToGroupState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToGroupState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToGroupState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToGroupState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToGroupState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToCastleState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToCastleState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToCastleState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToCastleState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnTransitionToCastleState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnTransitionToCastleState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnStartState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnStartState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnStartState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnSingleState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnSingleState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnSingleState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnSingleState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnSingleState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnSingleState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnGroupState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnGroupState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnGroupState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnGroupState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnGroupState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnGroupState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnFastTravelState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnFastTravelState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnFastTravelState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnFastTravelState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnDiscoverState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnDiscoverState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnDiscoverState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnDiscoverState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnDiscoverState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnDiscoverState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastleState_Update_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnCastleState_Update_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastleState_Start_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnCastleState_Start_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastleState_Exit_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnCastleState_Exit_Event", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivate_Event(bool Activate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:OnActivate_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GiveMeHelp_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GiveMeHelp_Event", 0)
            UE_CALL_FUNCTION()
        }
        void GiveMeHelp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GiveMeHelp", 0)
            UE_CALL_FUNCTION()
        }
        EMap3DState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMap3DState, 0x0)
        }
        FString GetRoomStairFloorString(UMapMarkupComponent* MapLocation, UMapMarkupComponent* StairLocation, UMapLocation* FloorLocation, UMapLocation* PrimaryrLocation, bool IsOnlyPrimaryLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GetRoomStairFloorString", 56)
            UE_COPY_PROPERTY_CUSTOM(MapLocation, UMapMarkupComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StairLocation, UMapMarkupComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FloorLocation, UMapLocation*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PrimaryrLocation, UMapLocation*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(IsOnlyPrimaryLocation, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        bool GetIsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GetIsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMapHogwarts* GetHogwartsMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:GetHogwartsMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogwarts*, 0x0)
        }
        AMapLocationActor* FindLocationActorThatContainsPoint(FVector Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:FindLocationActorThatContainsPoint", 24)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapLocationActor*, 0x10)
        }
        AMapLocationActor* FindLocationActorBelowPoint(FVector Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:FindLocationActorBelowPoint", 24)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapLocationActor*, 0x10)
        }
        void DoUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:DoUp", 0)
            UE_CALL_FUNCTION()
        }
        void DoSelect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:DoSelect", 0)
            UE_CALL_FUNCTION()
        }
        void DoDown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:DoDown", 0)
            UE_CALL_FUNCTION()
        }
        void DoBack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:DoBack", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMapTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsBPActor:ClearMapTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
