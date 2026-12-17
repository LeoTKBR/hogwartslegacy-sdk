#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;
    class UCameraStackBehaviorInfluenceCrossBlend;
    class UObject;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraStackVolumeInfluence
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCameraStackVolumeInfluence& operator=(const FCameraStackVolumeInfluence& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x0
        UCameraStackBehavior* Behavior{}; // 0x8
        UCameraStackBehaviorInfluenceCrossBlend* CrossBlendBehavior{}; // 0x10
        UCameraStackBehavior* ExistingBehavior{}; // 0x18
        uint8 padding_1[0x8]{}; // 0x20

        // Functions.
    };


}
