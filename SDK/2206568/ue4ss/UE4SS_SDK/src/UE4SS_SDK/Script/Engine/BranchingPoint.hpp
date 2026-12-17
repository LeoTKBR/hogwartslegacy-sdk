#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimLinkableElement.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBranchingPoint : public WSDK::FAnimLinkableElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBranchingPoint& operator=(const FBranchingPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EventName{}; // 0x30
        float DisplayTime{}; // 0x38
        float TriggerTimeOffset{}; // 0x3C

        // Functions.
    };


}
