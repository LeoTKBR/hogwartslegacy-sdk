#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ShadowSprint.hpp>

namespace WSDK
{
    class UCapsuleComponent;
    class UShadowSprintMovementComponent;

    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_ShadowSprint_C : public WSDK::AShadowSprint
    {
    public:
        // Properties.
        UShadowSprintMovementComponent* ShadowSprintMovement{}; // 0x260
        UCapsuleComponent* Capsule{}; // 0x268

        // Functions.
    };


}
