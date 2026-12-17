#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/NavMovementComponent.hpp>

namespace WSDK
{
    class APawn;

    // Super Size: 0x150
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnMovementComponent : public WSDK::UNavMovementComponent
    {
    public:
        // Properties.
        APawn* PawnOwner{}; // 0x150

        // Functions.
        FVector K2_GetInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:K2_GetInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool IsMoveInputIgnored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:IsMoveInputIgnored", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetPendingInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:GetPendingInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        APawn* GetPawnOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:GetPawnOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FVector GetLastInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:GetLastInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector ConsumeInputVector()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:ConsumeInputVector", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void AddInputVector(FVector WorldVector, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PawnMovementComponent:AddInputVector", 13)
            UE_COPY_VECTOR(WorldVector, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
