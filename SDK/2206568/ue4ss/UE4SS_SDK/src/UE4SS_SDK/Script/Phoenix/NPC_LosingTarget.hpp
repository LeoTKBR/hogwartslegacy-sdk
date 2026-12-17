#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_LosingTargetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_DynamicBehaviorTree.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_LosingTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNPC_LosingTarget& operator=(const FNPC_LosingTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_LosingTargetType State{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FNPC_DynamicBehaviorTree DynamicBehaviorTree{}; // 0x8

        // Functions.
    };


}
