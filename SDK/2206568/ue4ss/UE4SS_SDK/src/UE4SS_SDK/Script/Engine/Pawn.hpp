#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoPossessAI.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoReceiveInput.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AController;
    class APawn;
    class APlayerState;
    class UPawnMovementComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API APawn : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        uint8 bUseControllerRotationPitch : 1{}; // 0x250 (0x1)
        uint8 bUseControllerRotationYaw : 1{}; // 0x250 (0x2)
        uint8 bUseControllerRotationRoll : 1{}; // 0x250 (0x4)
        uint8 bStopMovementOnRestart : 1{}; // 0x250 (0x8)
        uint8 bCanAffectNavigationGeneration : 1{}; // 0x250 (0x10)
        uint8 padding_2 : 1{}; // 0x250 (0x20)
        uint8 padding_3 : 1{}; // 0x250 (0x40)
        uint8 padding_4 : 1{}; // 0x250 (0x80)
        uint8 padding_5[0x3]{}; // 0x251
        float BaseEyeHeight{}; // 0x254
        TEnumAsByte<EAutoReceiveInput::Type> AutoPossessPlayer{}; // 0x258
        EAutoPossessAI AutoPossessAI{}; // 0x259
        uint8 RemoteViewPitch{}; // 0x25A
        uint8 padding_6[0x5]{}; // 0x25B
        TSubclassOf<AController> AIControllerClass{}; // 0x260
        APlayerState* PlayerState{}; // 0x268
        uint8 padding_7[0x8]{}; // 0x270
        AController* LastHitBy{}; // 0x278
        AController* Controller{}; // 0x280
        uint8 padding_8[0x4]{}; // 0x288
        FVector ControlInputVector{}; // 0x28C
        FVector LastControlInputVector{}; // 0x298
        uint8 padding_9[0x4]{}; // 0x2A4

        // Functions.
        void SpawnDefaultController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:SpawnDefaultController", 0)
            UE_CALL_FUNCTION()
        }
        void SetCanAffectNavigationGeneration(bool bNewValue, bool bForceUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:SetCanAffectNavigationGeneration", 2)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceUpdate, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ReceiveUnpossessed(AController* OldController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:ReceiveUnpossessed", 8)
            UE_COPY_PROPERTY_CUSTOM(OldController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceivePossessed(AController* NewController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:ReceivePossessed", 8)
            UE_COPY_PROPERTY_CUSTOM(NewController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PawnMakeNoise(float Loudness, FVector NoiseLocation, bool bUseNoiseMakerLocation, AActor* NoiseMaker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:PawnMakeNoise", 32)
            UE_COPY_PROPERTY_CUSTOM(Loudness, float, 0x0)
            UE_COPY_VECTOR(NoiseLocation, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseNoiseMakerLocation, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NoiseMaker, AActor*, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnRep_PlayerState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:OnRep_PlayerState", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Controller()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:OnRep_Controller", 0)
            UE_CALL_FUNCTION()
        }
        void LaunchPawn(FVector LaunchVelocity, bool bXYOverride, bool bZOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:LaunchPawn", 14)
            UE_COPY_VECTOR(LaunchVelocity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bXYOverride, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bZOverride, bool, 0xD)
            UE_CALL_FUNCTION()
        }
        FVector K2_GetMovementInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:K2_GetMovementInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool IsPlayerControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsPlayerControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPawnControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsPawnControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMoveInputIgnored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsMoveInputIgnored", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocallyControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsLocallyControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBotControlled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:IsBotControlled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetPendingMovementInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetPendingMovementInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetNavAgentLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetNavAgentLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UPawnMovementComponent* GetMovementComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetMovementComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPawnMovementComponent*, 0x0)
        }
        static AActor* GetMovementBaseActor(APawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetMovementBaseActor", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__Pawn")
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        FVector GetLastMovementInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetLastMovementInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetControlRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetControlRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        AController* GetController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AController*, 0x0)
        }
        FRotator GetBaseAimRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:GetBaseAimRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        void DetachFromControllerPendingDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:DetachFromControllerPendingDestroy", 0)
            UE_CALL_FUNCTION()
        }
        FVector ConsumeMovementInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:ConsumeMovementInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void AddMovementInput(FVector WorldDirection, float ScaleValue, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:AddMovementInput", 17)
            UE_COPY_VECTOR(WorldDirection, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaleValue, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddControllerYawInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:AddControllerYawInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddControllerRollInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:AddControllerRollInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddControllerPitchInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Pawn:AddControllerPitchInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
