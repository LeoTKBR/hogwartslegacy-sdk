#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/EHighContrastGameplayBucket.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHighContrastGameplayBucketPrimitiveState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FHighContrastGameplayBucketPrimitiveState& operator=(const FHighContrastGameplayBucketPrimitiveState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* State{}; // 0x0
        EHighContrastGameplayBucket Bucket{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9

        // Functions.
    };


}
