#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVectorParameterNameAndCurves
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E8;
        }

        FVectorParameterNameAndCurves& operator=(const FVectorParameterNameAndCurves& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FMovieSceneFloatChannel XCurve{}; // 0x8
        FMovieSceneFloatChannel YCurve{}; // 0xA8
        FMovieSceneFloatChannel ZCurve{}; // 0x148

        // Functions.
    };


}
