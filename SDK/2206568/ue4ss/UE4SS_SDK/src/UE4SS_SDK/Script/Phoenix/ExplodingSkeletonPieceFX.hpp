#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFXBase.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonPieceFX : public WSDK::FExplodingSkeletonPieceFXBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FExplodingSkeletonPieceFX& operator=(const FExplodingSkeletonPieceFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bWaitForActivation{}; // 0x10
        bool bKillOnStartFade{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
