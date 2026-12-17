#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneHookSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xE8
        uint8 bRequiresRangedHook : 1{}; // 0xF8 (0x1)
        uint8 bRequiresTriggerHooks : 1{}; // 0xF8 (0x2)
        uint8 padding_2[0x7]{}; // 0xF9

        // Functions.
    };


}
