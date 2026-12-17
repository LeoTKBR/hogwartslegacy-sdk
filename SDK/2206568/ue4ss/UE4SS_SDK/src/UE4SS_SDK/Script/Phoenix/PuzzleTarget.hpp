#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBillboardComponent;
    class UBoxComponent;
    class UPrimitiveComponent;
    class UStateEffectComponent;

    // Super Size: 0x248
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API APuzzleTarget : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        UBoxComponent* VolumeComponent{}; // 0x250
        UBillboardComponent* TargetComponent{}; // 0x258
        bool bCanComplete{}; // 0x260
        uint8 padding_2[0x3]{}; // 0x261
        int32 NumActorsToComplete{}; // 0x264
        float MoveSpeed{}; // 0x268
        float RotationSpeed{}; // 0x26C
        float MarginOfError{}; // 0x270
        bool bStopMovingWhenFinished{}; // 0x274
        bool bSnapToTarget{}; // 0x275
        bool bRotateToTarget{}; // 0x276
        bool bCancelMomentum{}; // 0x277
        TArray<TSubclassOf<AActor>> ActorTypes{}; // 0x278
        TArray<AActor*> ActorList{}; // 0x288
        TArray<TSubclassOf<UStateEffectComponent>> TerminatePreviousEffects{}; // 0x298
        bool bCancelSpellsOnTargetReached{}; // 0x2A8
        bool bOneAtATime{}; // 0x2A9
        uint8 padding_3[0x6]{}; // 0x2AA
        FMulticastScriptDelegate OnTargetReached{}; // 0x2B0
        FMulticastScriptDelegate OnTargetFinished{}; // 0x2C0
        TArray<AActor*> MovingActors{}; // 0x2D0
        TArray<AActor*> TargetActors{}; // 0x2E0
        bool bMoving{}; // 0x2F0
        bool bDoOnce{}; // 0x2F1
        uint8 padding_4[0x6]{}; // 0x2F2
        TArray<bool> MovingDestReached{}; // 0x2F8
        TArray<bool> MovingRotReached{}; // 0x308

        // Functions.
        void StartMove(AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:StartMove", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTargetReached__DelegateSignature(AActor* newActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:OnTargetReached__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(newActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTargetFinished__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:OnTargetFinished__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        FVector GetNewVelocity(UPrimitiveComponent* PrimComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PuzzleTarget:GetNewVelocity", 20)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
    };


}
