#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UablNPCPhysicsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bOverrideCapsulePhysicsSettings{}; // 0x70
        bool bEnableCapsuleGravity{}; // 0x71
        bool bSimulateCapsulePhysics{}; // 0x72
        uint8 padding_1[0x5]{}; // 0x73

        // Functions.
    };


}
