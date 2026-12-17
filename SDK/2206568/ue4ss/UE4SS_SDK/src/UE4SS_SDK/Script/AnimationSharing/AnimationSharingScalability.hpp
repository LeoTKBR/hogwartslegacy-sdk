#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimationSharingScalability
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAnimationSharingScalability& operator=(const FAnimationSharingScalability& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPerPlatformBool UseBlendTransitions{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FPerPlatformFloat BlendSignificanceValue{}; // 0x4
        FPerPlatformInt MaximumNumberConcurrentBlends{}; // 0x8
        FPerPlatformFloat TickSignificanceValue{}; // 0xC

        // Functions.
    };


}
