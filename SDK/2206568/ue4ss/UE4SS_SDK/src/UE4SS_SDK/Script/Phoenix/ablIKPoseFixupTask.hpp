#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKPoseFixupDefinition.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API UablIKPoseFixupTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FIKPoseFixupDefinition Definition{}; // 0x70

        // Functions.
    };


}
