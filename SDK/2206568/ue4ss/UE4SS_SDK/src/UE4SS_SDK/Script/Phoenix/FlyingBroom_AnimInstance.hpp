#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFlyingBroom_AnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        float Turn{}; // 0x2B8
        float Lift{}; // 0x2BC
        float Speed{}; // 0x2C0
        bool bIsFlying{}; // 0x2C4
        bool bBarrelRollLeft{}; // 0x2C5
        bool bBarrelRollRight{}; // 0x2C6
        bool bIsStrafing{}; // 0x2C7
        bool bHasHitUnknown{}; // 0x2C8
        bool bIsThrowingQuaffle{}; // 0x2C9
        bool bHasHitCharacterOnBroom{}; // 0x2CA
        bool bHasHitCreature{}; // 0x2CB
        bool bHasHitCharacter{}; // 0x2CC
        uint8 padding_1[0x3]{}; // 0x2CD

        // Functions.
        void AnimNotify_ThrowQuaffleFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom_AnimInstance:AnimNotify_ThrowQuaffleFinished", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_CollisionResponseEnded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom_AnimInstance:AnimNotify_CollisionResponseEnded", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_BarrelRollExited()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom_AnimInstance:AnimNotify_BarrelRollExited", 0)
            UE_CALL_FUNCTION()
        }
    };


}
