#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>
#include <UE4SS_SDK/Script/Engine/MovementProperties.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x110
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        FNavAgentProperties NavAgentProps{}; // 0x110
        float FixedPathBrakingDistance{}; // 0x140
        uint8 bUpdateNavAgentWithOwnersCollision : 1{}; // 0x144 (0x1)
        uint8 bUseAccelerationForPaths : 1{}; // 0x144 (0x2)
        uint8 bUseFixedBrakingDistanceForPaths : 1{}; // 0x144 (0x4)
        uint8 padding_1 : 1{}; // 0x144 (0x8)
        uint8 padding_2 : 1{}; // 0x144 (0x10)
        uint8 padding_3 : 1{}; // 0x144 (0x20)
        uint8 padding_4 : 1{}; // 0x144 (0x40)
        uint8 padding_5 : 1{}; // 0x144 (0x80)
        FMovementProperties MovementState{}; // 0x145
        uint8 padding_6[0x2]{}; // 0x146
        UObject* PathFollowingComp{}; // 0x148

        // Functions.
        void StopMovementKeepPathing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:StopMovementKeepPathing", 0)
            UE_CALL_FUNCTION()
        }
        void StopActiveMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:StopActiveMovement", 0)
            UE_CALL_FUNCTION()
        }
        bool IsSwimming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:IsSwimming", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMovingOnGround()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:IsMovingOnGround", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFlying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:IsFlying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFalling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:IsFalling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCrouching()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.NavMovementComponent:IsCrouching", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
