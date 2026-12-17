#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DefaultPawn.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UCapsuleComponent;
    class UCurveVector;
    class UObject;
    class UPrimitiveComponent;
    class UUserWidget;

    // Super Size: 0x2D0
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixHoverDronePawn : public WSDK::ADefaultPawn
    {
    public:
        // Properties.
        float MaxAccelToGravRatio{}; // 0x2D0
        float DroneTiltInterpSpeed_Accel{}; // 0x2D4
        float DroneTiltInterpSpeed_Decel{}; // 0x2D8
        float ZoomRate{}; // 0x2DC
        float FOVInterpSpeed{}; // 0x2E0
        float maxFOV{}; // 0x2E4
        float minFOV{}; // 0x2E8
        float SpeedAdjustment{}; // 0x2EC
        float SpeedAdjustRate{}; // 0x2F0
        float SpeedAdjustMin{}; // 0x2F4
        float SpeedAdjustMax{}; // 0x2F8
        float MinIconScale{}; // 0x2FC
        float MinIconDist{}; // 0x300
        float MaxIconDist{}; // 0x304
        bool bAutoFocus{}; // 0x308
        uint8 padding_1[0x3]{}; // 0x309
        float AutoFocusInterpSpeed{}; // 0x30C
        float CameraApertureFStop{}; // 0x310
        uint8 padding_2[0x4]{}; // 0x314
        UCurveVector* ScreenFringeFOVCurve{}; // 0x318
        FVector TouchingActorEntryPosition{}; // 0x320
        uint8 padding_3[0x4]{}; // 0x32C
        TSubclassOf<UUserWidget> m_progressWidgetClass{}; // 0x330
        TSubclassOf<UUserWidget> m_followWidgetClass{}; // 0x338
        TSubclassOf<UActorComponent> m_filterComponentClass{}; // 0x340
        UClass* m_MinimapWidgetClass{}; // 0x348
        uint8 padding_4[0x18]{}; // 0x350
        UCapsuleComponent* FoliageOverlapComponent{}; // 0x368
        UCapsuleComponent* ActorOverlapComponent{}; // 0x370
        uint8 padding_5[0x40]{}; // 0x378
        UUserWidget* m_pMinimapWidget{}; // 0x3B8
        UUserWidget* m_pProgressWidget{}; // 0x3C0
        UUserWidget* m_pFollowWidget{}; // 0x3C8

        // Functions.
        bool IsMaintainingConstantAltitude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.PhoenixHoverDronePawn:IsMaintainingConstantAltitude", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetAltitude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.PhoenixHoverDronePawn:GetAltitude", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void AllowIcons(bool InVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.PhoenixHoverDronePawn:AllowIcons", 1)
            UE_COPY_PROPERTY_CUSTOM(InVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActorOverlapEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.PhoenixHoverDronePawn:ActorOverlapEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ActorOverlapBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoverDrone.PhoenixHoverDronePawn:ActorOverlapBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlapInfo, FHitResult, 0x20)
        }
    };


}
