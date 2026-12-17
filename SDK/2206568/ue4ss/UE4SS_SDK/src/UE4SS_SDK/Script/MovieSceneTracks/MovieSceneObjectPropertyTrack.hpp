#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieScenePropertyTrack.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xC0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneObjectPropertyTrack : public WSDK::UMovieScenePropertyTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xC0
        UClass* PropertyClass{}; // 0xC8

        // Functions.
    };


}
