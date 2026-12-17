#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCrowdFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x270
        FVector CrowdAgentMoveDirection{}; // 0x288
        uint8 padding_2[0x24]{}; // 0x294

        // Functions.
        void SuspendCrowdSteering(bool bSuspend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.CrowdFollowingComponent:SuspendCrowdSteering", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuspend, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
