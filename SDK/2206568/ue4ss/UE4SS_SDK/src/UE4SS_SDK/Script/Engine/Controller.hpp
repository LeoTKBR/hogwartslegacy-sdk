#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class APawn;
    class APlayerController;
    class APlayerState;
    class UDamageType;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AController : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        APlayerState* PlayerState{}; // 0x250
        uint8 padding_2[0x8]{}; // 0x258
        FMulticastScriptDelegate OnInstigatedAnyDamage{}; // 0x260
        FName StateName{}; // 0x270
        APawn* Pawn{}; // 0x278
        uint8 padding_3[0x8]{}; // 0x280
        ACharacter* Character{}; // 0x288
        USceneComponent* TransformComponent{}; // 0x290
        uint8 padding_4[0x18]{}; // 0x298
        FRotator ControlRotation{}; // 0x2B0
        uint8 bAttachToPawn : 1{}; // 0x2BC (0x1)
        uint8 padding_5[0x3]{}; // 0x2BD

        // Functions.
        void UnPossess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:UnPossess", 0)
            UE_CALL_FUNCTION()
        }
        void StopMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:StopMovement", 0)
            UE_CALL_FUNCTION()
        }
        void SetInitialLocationAndRotation(FVector& NewLocation, FRotator& NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:SetInitialLocationAndRotation", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRotation, FRotator, 0xC)
        }
        void SetIgnoreMoveInput(bool bNewMoveInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:SetIgnoreMoveInput", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewMoveInput, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreLookInput(bool bNewLookInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:SetIgnoreLookInput", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLookInput, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetControlRotation(FRotator& NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:SetControlRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRotation, FRotator, 0x0)
        }
        void ResetIgnoreMoveInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ResetIgnoreMoveInput", 0)
            UE_CALL_FUNCTION()
        }
        void ResetIgnoreLookInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ResetIgnoreLookInput", 0)
            UE_CALL_FUNCTION()
        }
        void ResetIgnoreInputFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ResetIgnoreInputFlags", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveUnPossess(APawn* UnpossessedPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ReceiveUnPossess", 8)
            UE_COPY_PROPERTY_CUSTOM(UnpossessedPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceivePossess(APawn* PossessedPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ReceivePossess", 8)
            UE_COPY_PROPERTY_CUSTOM(PossessedPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveInstigatedAnyDamage(float Damage, UDamageType* DamageType, AActor* DamagedActor, AActor* DamageCauser)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ReceiveInstigatedAnyDamage", 32)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageType, UDamageType*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DamagedActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DamageCauser, AActor*, 0x18)
            UE_CALL_FUNCTION()
        }
        void Possess(APawn* InPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:Possess", 8)
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_PlayerState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:OnRep_PlayerState", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Pawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:OnRep_Pawn", 0)
            UE_CALL_FUNCTION()
        }
        bool LineOfSightTo(AActor* Other, FVector ViewPoint, bool bAlternateChecks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:LineOfSightTo", 22)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x0)
            UE_COPY_VECTOR(ViewPoint, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAlternateChecks, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        APawn* K2_GetPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:K2_GetPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        bool IsPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:IsPlayerController", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMoveInputIgnored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:IsMoveInputIgnored", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLookInputIgnored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:IsLookInputIgnored", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocalPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:IsLocalPlayerController", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocalController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:IsLocalController", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetViewTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:GetViewTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FRotator GetDesiredRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:GetDesiredRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FRotator GetControlRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:GetControlRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        void ClientSetRotation(FRotator NewRotation, bool bResetCamera)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ClientSetRotation", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bResetCamera, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientSetLocation(FVector NewLocation, FRotator NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:ClientSetLocation", 24)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        APlayerController* CastToPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Controller:CastToPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
    };


}
