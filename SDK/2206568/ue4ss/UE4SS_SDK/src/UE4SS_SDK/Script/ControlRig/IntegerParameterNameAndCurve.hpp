#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneIntegerChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FIntegerParameterNameAndCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FIntegerParameterNameAndCurve& operator=(const FIntegerParameterNameAndCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FMovieSceneIntegerChannel ParameterCurve{}; // 0x8

        // Functions.
    };


}
