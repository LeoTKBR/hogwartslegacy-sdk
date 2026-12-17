#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    class UBehaviorTree;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_DynamicBehaviorTree
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNPC_DynamicBehaviorTree& operator=(const FNPC_DynamicBehaviorTree& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTag Tag{}; // 0x0
        UBehaviorTree* BehaviorTree{}; // 0x8

        // Functions.
    };


}
