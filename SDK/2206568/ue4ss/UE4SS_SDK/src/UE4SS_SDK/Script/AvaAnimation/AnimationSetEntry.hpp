#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationValidatedInWorld.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationSetEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAnimationSetEntry& operator=(const FAnimationSetEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EntryName{}; // 0x0
        UAnimationAsset* AnimationAsset{}; // 0x8
        TEnumAsByte<AnimationValidatedInWorld> InWorldStatus{}; // 0x10
        bool bSelectedForNextUse{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
