#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSuperSlamVelocityDampenerTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float AngularVelocityMultiplier{}; // 0x70
        float LinearVelocityMultiplier{}; // 0x74
        float AngularDamping{}; // 0x78
        float LinearDamping{}; // 0x7C

        // Functions.
    };


}
