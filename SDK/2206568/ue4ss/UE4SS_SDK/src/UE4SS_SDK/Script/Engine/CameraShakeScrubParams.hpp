#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MinimalViewInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x690 (unaligned: 0x690, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCameraShakeScrubParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x690;
        }

        FCameraShakeScrubParams& operator=(const FCameraShakeScrubParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AbsoluteTime{}; // 0x0
        float ShakeScale{}; // 0x4
        float DynamicScale{}; // 0x8
        float BlendingWeight{}; // 0xC
        FMinimalViewInfo POV{}; // 0x10

        // Functions.
    };


}
