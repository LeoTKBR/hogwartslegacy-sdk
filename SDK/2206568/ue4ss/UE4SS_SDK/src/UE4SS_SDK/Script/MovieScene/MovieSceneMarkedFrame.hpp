#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneMarkedFrame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneMarkedFrame& operator=(const FMovieSceneMarkedFrame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber FrameNumber{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FString Label{}; // 0x8
        bool bIsDeterminismFence{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
