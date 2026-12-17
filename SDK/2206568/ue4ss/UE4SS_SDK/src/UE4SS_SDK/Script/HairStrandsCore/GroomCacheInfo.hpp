#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomCacheType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/GroomAnimationInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroomCacheInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGroomCacheInfo& operator=(const FGroomCacheInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Version{}; // 0x0
        EGroomCacheType Type{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FGroomAnimationInfo AnimationInfo{}; // 0x8

        // Functions.
    };


}
