#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECollisionResolutionTaskType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetCollisionResolutionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ECollisionResolutionTaskType CollisionResolutionType{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
