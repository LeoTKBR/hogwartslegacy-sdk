#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCollectionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneGeometryCollectionParams& operator=(const FMovieSceneGeometryCollectionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FSoftObjectPath GeometryCollectionCache{}; // 0x8
        FFrameNumber StartFrameOffset{}; // 0x20
        FFrameNumber EndFrameOffset{}; // 0x24
        float PlayRate{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
