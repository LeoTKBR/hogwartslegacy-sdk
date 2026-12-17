#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/CartSetup.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USplineComponent;
    class UTimelineComponent;

    // Super Size: 0x280
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API ACartMoverBase : public WSDK::AWorldEventActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnCartReachedEndOfSpline{}; // 0x280
        bool bCartStopping{}; // 0x290
        uint8 padding_1[0x3]{}; // 0x291
        float TargetSpeed{}; // 0x294
        float InterpSpeed{}; // 0x298
        float SwingLimiter{}; // 0x29C
        float SwingAngle{}; // 0x2A0
        uint8 padding_2[0x4]{}; // 0x2A4
        FTimerHandle RestartTimer{}; // 0x2A8
        UTimelineComponent* TailGateTimeline{}; // 0x2B0
        TArray<TWeakObjectPtr<AActor>> SlowingSocialAgents{}; // 0x2B8
        TArray<TWeakObjectPtr<AActor>> BlockingSocialAgents{}; // 0x2C8
        TSoftObjectPtr<USplineComponent> Spline{}; // 0x2D8
        uint8 padding_3[0x58]{}; // 0x300

        // Functions.
        void SetMaxSpeed(float InMaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:SetMaxSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResumeMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:ResumeMovement", 0)
            UE_CALL_FUNCTION()
        }
        void PauseMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:PauseMovement", 0)
            UE_CALL_FUNCTION()
        }
        void OnStopBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:OnStopBoxEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnStopBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:OnStopBoxBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnSlowDownBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:OnSlowDownBoxEndOverlap", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnSlowDownBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:OnSlowDownBoxBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnDetectedEnemyDeath(AActor* EnemyAI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:OnDetectedEnemyDeath", 8)
            UE_COPY_PROPERTY_CUSTOM(EnemyAI, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveAlongSpline(FCartSetup& InCartSetup, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:MoveAlongSpline", 524)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x208)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCartSetup, FCartSetup, 0x0)
        }
        bool IsCharacter(AActor* ObstructingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:IsCharacter", 9)
            UE_COPY_PROPERTY_CUSTOM(ObstructingActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsCartBlocking(AActor* ObstructingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:IsCartBlocking", 9)
            UE_COPY_PROPERTY_CUSTOM(ObstructingActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasStopped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:HasStopped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasReachedEndOfSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:HasReachedEndOfSpline", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BeginMovement(FCartSetup& InCartSetup, bool bStartFromBeginning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CartMoverBase:BeginMovement", 521)
            UE_COPY_PROPERTY_CUSTOM(bStartFromBeginning, bool, 0x208)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCartSetup, FCartSetup, 0x0)
        }
    };


}
