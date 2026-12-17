#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneByteChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnumParameterNameAndCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FEnumParameterNameAndCurve& operator=(const FEnumParameterNameAndCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FMovieSceneByteChannel ParameterCurve{}; // 0x8

        // Functions.
    };


}
