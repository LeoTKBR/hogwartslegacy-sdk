#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneSkeletalAnimationParams.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UAnimSequenceBase;

    // Super Size: 0xE8
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UMovieSceneSkeletalAnimationSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneSkeletalAnimationParams Params{}; // 0xE8
        UAnimSequence* AnimSequence{}; // 0x1C0
        UAnimSequenceBase* Animation{}; // 0x1C8
        float StartOffset{}; // 0x1D0
        float EndOffset{}; // 0x1D4
        float PlayRate{}; // 0x1D8
        uint8 bReverse : 1{}; // 0x1DC (0x1)
        uint8 padding_1 : 1{}; // 0x1DC (0x2)
        uint8 padding_2 : 1{}; // 0x1DC (0x4)
        uint8 padding_3 : 1{}; // 0x1DC (0x8)
        uint8 padding_4 : 1{}; // 0x1DC (0x10)
        uint8 padding_5 : 1{}; // 0x1DC (0x20)
        uint8 padding_6 : 1{}; // 0x1DC (0x40)
        uint8 padding_7 : 1{}; // 0x1DC (0x80)
        uint8 padding_8[0x3]{}; // 0x1DD
        FName SlotName{}; // 0x1E0
        FVector StartLocationOffset{}; // 0x1E8
        FRotator StartRotationOffset{}; // 0x1F4
        bool bMatchWithPrevious{}; // 0x200
        uint8 padding_9[0x3]{}; // 0x201
        FName MatchedBoneName{}; // 0x204
        FVector MatchedLocationOffset{}; // 0x20C
        FRotator MatchedRotationOffset{}; // 0x218
        bool bMatchTranslation{}; // 0x224
        bool bMatchIncludeZHeight{}; // 0x225
        bool bMatchRotationYaw{}; // 0x226
        bool bMatchRotationPitch{}; // 0x227
        bool bMatchRotationRoll{}; // 0x228
        uint8 padding_10[0x47]{}; // 0x229

        // Functions.
    };


}
