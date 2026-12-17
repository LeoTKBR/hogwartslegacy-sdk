#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class UAkAudioEvent;
    class UAkComponent;
    class UBoxComponent;
    class UCurveFloat;
    class UPrimitiveComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x400 (unaligned: 0x400, alignment: 0x10)
    class RC_UE4SS_SDK_API AProxFloorBend : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<AActor*> Floor{}; // 0x248
        float Radius{}; // 0x258
        float InnerRadius{}; // 0x25C
        float Offset{}; // 0x260
        float BlendTime{}; // 0x264
        float FloorOffset{}; // 0x268
        float ZOffset{}; // 0x26C
        float ZFloorBase{}; // 0x270
        float TraceDistance{}; // 0x274
        uint8 padding_1[0x8]{}; // 0x278
        FTransform ProximityOffset{}; // 0x280
        bool bUseProxOffset{}; // 0x2B0
        bool bSetUpOnPlay{}; // 0x2B1
        bool bShowCollisionPlane{}; // 0x2B2
        bool bHardFloorReset{}; // 0x2B3
        float OffsetDis{}; // 0x2B4
        float OffsetMultiplier{}; // 0x2B8
        float BaseHeight{}; // 0x2BC
        float NewFloorModifierX{}; // 0x2C0
        float NewFloorModifierY{}; // 0x2C4
        FVector FloorBaseLocation{}; // 0x2C8
        uint8 padding_2[0x4]{}; // 0x2D4
        TArray<UPrimitiveComponent*> OverlappedList{}; // 0x2D8
        TArray<FVector> LocationsList{}; // 0x2E8
        UAkAudioEvent* StartAkEvent{}; // 0x2F8
        UAkAudioEvent* StopAkEvent{}; // 0x300
        UAkAudioEvent* FloorMoveLoopStartAkEvent{}; // 0x308
        UAkAudioEvent* FloorMoveLoopStopAkEvent{}; // 0x310
        UCurveFloat* FloorCurve{}; // 0x318
        uint8 padding_3[0x98]{}; // 0x320
        TEnumAsByte<ETimelineDirection::Type> TimelineDirection{}; // 0x3B8
        uint8 padding_4[0x7]{}; // 0x3B9
        USceneComponent* SceneComponent{}; // 0x3C0
        UStaticMeshComponent* NewFloorComponent{}; // 0x3C8
        UAkComponent* AkProxFloorBend{}; // 0x3D0
        UBoxComponent* TriggerBox{}; // 0x3D8
        ACharacter* PlayerCharacter{}; // 0x3E0
        AActor* ComparisonActor{}; // 0x3E8
        uint8 padding_5[0x10]{}; // 0x3F0

        // Functions.
        void UpdateRTPCValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:UpdateRTPCValues", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateProxFloorBend(float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:UpdateProxFloorBend", 4)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCollisionResponse(float Blend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:UpdateCollisionResponse", 4)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFloorLocation(UPrimitiveComponent* Obj, float Blend, FVector BaseLOC, FVector CompareLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:SetFloorLocation", 36)
            UE_COPY_PROPERTY_CUSTOM(Obj, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Blend, float, 0x8)
            UE_COPY_VECTOR(BaseLOC, 0xC)
            UE_COPY_VECTOR(CompareLocation, 0x18)
            UE_CALL_FUNCTION()
        }
        void ResetFloor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:ResetFloor", 0)
            UE_CALL_FUNCTION()
        }
        bool ProxFloorBendSetUp(USceneComponent* i_SceneComponent, UStaticMeshComponent* i_NewFloor, UAkComponent* i_AkComponent, UBoxComponent* i_TriggerBox, AActor* i_ComparisonActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:ProxFloorBendSetUp", 41)
            UE_COPY_PROPERTY_CUSTOM(i_SceneComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_NewFloor, UStaticMeshComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_AkComponent, UAkComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(i_TriggerBox, UBoxComponent*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_ComparisonActor, AActor*, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void OnTimelineFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:OnTimelineFinished", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProxFloorBend:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
