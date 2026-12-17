#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5A8 (unaligned: 0x5A8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformParameterNameAndCurves
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5A8;
        }

        FTransformParameterNameAndCurves& operator=(const FTransformParameterNameAndCurves& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FMovieSceneFloatChannel Translation[3]{}; // 0x8
        FMovieSceneFloatChannel Rotation[3]{}; // 0x1E8
        FMovieSceneFloatChannel Scale[3]{}; // 0x3C8

        // Functions.
    };


}
