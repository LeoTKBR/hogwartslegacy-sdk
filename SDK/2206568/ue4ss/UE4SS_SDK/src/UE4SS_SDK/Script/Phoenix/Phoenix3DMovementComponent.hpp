#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionMovementParams.hpp>
#include <UE4SS_SDK/Script/IcarusRuntime/Icarus3DMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x660 (unaligned: 0x660, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhoenix3DMovementComponent : public WSDK::UIcarus3DMovementComponent
    {
    public:
        // Properties.
        bool bEnableRootMotion{}; // 0x260
        uint8 bEnablePhysicsInteraction : 1{}; // 0x261 (0x1)
        uint8 bPushForceScaledToMass : 1{}; // 0x261 (0x2)
        uint8 bPushForceUsingZOffset : 1{}; // 0x261 (0x4)
        uint8 bScalePushForceToVelocity : 1{}; // 0x261 (0x8)
        uint8 padding_1 : 1{}; // 0x261 (0x10)
        uint8 padding_2 : 1{}; // 0x261 (0x20)
        uint8 padding_3 : 1{}; // 0x261 (0x40)
        uint8 padding_4 : 1{}; // 0x261 (0x80)
        uint8 padding_5[0x2]{}; // 0x262
        float InitialPushForceFactor{}; // 0x264
        float PushForceFactor{}; // 0x268
        float PushForcePointZOffsetFactor{}; // 0x26C
        FRootMotionMovementParams RootMotionParams{}; // 0x270
        uint8 padding_6[0x3B0]{}; // 0x2B0

        // Functions.
        void OnFullRagdollStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Phoenix3DMovementComponent:OnFullRagdollStart", 0)
            UE_CALL_FUNCTION()
        }
    };


}
