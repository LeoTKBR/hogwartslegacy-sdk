#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackInstance.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraCutTrackInstance : public WSDK::UMovieSceneTrackInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x50

        // Functions.
    };


}
