#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneDeterminismData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMovieSceneDeterminismData& operator=(const FMovieSceneDeterminismData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameTime> Fences{}; // 0x0
        bool bParentSequenceRequiresLowerFence{}; // 0x10
        bool bParentSequenceRequiresUpperFence{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
