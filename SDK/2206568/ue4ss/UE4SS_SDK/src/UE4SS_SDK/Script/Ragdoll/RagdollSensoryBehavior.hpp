#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollSensoryBehaviorEnum.hpp>

namespace WSDK
{
    class URagdollBehavior;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollSensoryBehavior
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRagdollSensoryBehavior& operator=(const FRagdollSensoryBehavior& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERagdollSensoryBehaviorEnum Relativity{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        URagdollBehavior* Behavior{}; // 0x8
        bool status{}; // 0x10
        uint8 padding_2[0x7]{}; // 0x11

        // Functions.
    };


}
