#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcBakedPoseRigidbodyTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bAttachBakedPoseOnTaskStart{}; // 0x70
        bool bRemoveBakedPoseOnTaskStart{}; // 0x71
        bool bAttachBakedPoseOnTaskEnd{}; // 0x72
        bool bRemoveBakedPoseOnTaskEnd{}; // 0x73
        bool bApplyForcesToBakedPose{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FVector LinearVelocity{}; // 0x78
        FVector AngularVelocityInDegrees{}; // 0x84
        bool bVelocityAwayFromInstigator{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
    };


}
