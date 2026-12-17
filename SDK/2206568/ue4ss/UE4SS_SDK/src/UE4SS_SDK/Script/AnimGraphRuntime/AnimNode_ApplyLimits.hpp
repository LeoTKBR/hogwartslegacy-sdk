#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AngularRangeLimit.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ApplyLimits : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FAnimNode_ApplyLimits& operator=(const FAnimNode_ApplyLimits& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FAngularRangeLimit> AngularRangeLimits{}; // 0xC8
        TArray<FVector> AngularOffsets{}; // 0xD8

        // Functions.
    };


}
