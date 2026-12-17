#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    class UGeometryCache;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCacheParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMovieSceneGeometryCacheParams& operator=(const FMovieSceneGeometryCacheParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGeometryCache* GeometryCacheAsset{}; // 0x0
        FFrameNumber FirstLoopStartFrameOffset{}; // 0x8
        FFrameNumber StartFrameOffset{}; // 0xC
        FFrameNumber EndFrameOffset{}; // 0x10
        float PlayRate{}; // 0x14
        uint8 bReverse : 1{}; // 0x18 (0x1)
        uint8 padding_1 : 1{}; // 0x18 (0x2)
        uint8 padding_2 : 1{}; // 0x18 (0x4)
        uint8 padding_3 : 1{}; // 0x18 (0x8)
        uint8 padding_4 : 1{}; // 0x18 (0x10)
        uint8 padding_5 : 1{}; // 0x18 (0x20)
        uint8 padding_6 : 1{}; // 0x18 (0x40)
        uint8 padding_7 : 1{}; // 0x18 (0x80)
        uint8 padding_8[0x3]{}; // 0x19
        float StartOffset{}; // 0x1C
        float EndOffset{}; // 0x20
        uint8 padding_9[0x4]{}; // 0x24
        FSoftObjectPath GeometryCache{}; // 0x28

        // Functions.
    };


}
