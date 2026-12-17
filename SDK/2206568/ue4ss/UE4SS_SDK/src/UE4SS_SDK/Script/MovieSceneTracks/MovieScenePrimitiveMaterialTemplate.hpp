#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectPathChannel.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScenePrimitiveMaterialTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FMovieScenePrimitiveMaterialTemplate& operator=(const FMovieScenePrimitiveMaterialTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaterialIndex{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FMovieSceneObjectPathChannel MaterialChannel{}; // 0x28

        // Functions.
    };


}
