#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSkeletalAnimationParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FMovieSceneSkeletalAnimationParams& operator=(const FMovieSceneSkeletalAnimationParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequenceBase* Animation{}; // 0x0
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
        FName SlotName{}; // 0x1C
        uint8 padding_9[0x4]{}; // 0x24
        FMovieSceneFloatChannel weight{}; // 0x28
        bool bSkipAnimNotifiers{}; // 0xC8
        bool bForceCustomMode{}; // 0xC9
        uint8 padding_10[0x2]{}; // 0xCA
        float StartOffset{}; // 0xCC
        float EndOffset{}; // 0xD0
        uint8 padding_11[0x4]{}; // 0xD4

        // Functions.
    };


}
