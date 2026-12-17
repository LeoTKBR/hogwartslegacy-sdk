#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPhysicalReactionBlendBackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bForcePopOutOfRagdollImmediately{}; // 0x70
        bool bOverrideBlendDuration{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float BlendDurationOverride{}; // 0x74
        bool bStationaryCapsuleWhileBlending{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
