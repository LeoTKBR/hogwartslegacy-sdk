#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonPieceFXBase.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonPieceFXFade : public WSDK::FExplodingSkeletonPieceFXBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FExplodingSkeletonPieceFXFade& operator=(const FExplodingSkeletonPieceFXFade& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bWaitForSystemToFinish{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
