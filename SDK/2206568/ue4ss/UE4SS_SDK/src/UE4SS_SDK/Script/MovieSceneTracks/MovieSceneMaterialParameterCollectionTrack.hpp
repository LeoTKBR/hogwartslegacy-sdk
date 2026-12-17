#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneMaterialTrack.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneMaterialParameterCollectionTrack : public WSDK::UMovieSceneMaterialTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        UMaterialParameterCollection* MPC{}; // 0xA8

        // Functions.
    };


}
