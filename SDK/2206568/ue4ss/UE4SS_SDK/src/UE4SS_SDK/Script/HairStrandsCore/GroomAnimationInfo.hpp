#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomCacheAttributes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroomAnimationInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGroomAnimationInfo& operator=(const FGroomAnimationInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 NumFrames{}; // 0x0
        float SecondsPerFrame{}; // 0x4
        float Duration{}; // 0x8
        float StartTime{}; // 0xC
        float EndTime{}; // 0x10
        int32 StartFrame{}; // 0x14
        int32 EndFrame{}; // 0x18
        EGroomCacheAttributes Attributes{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
