#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneBlendType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FOptionalMovieSceneBlendType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FOptionalMovieSceneBlendType& operator=(const FOptionalMovieSceneBlendType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMovieSceneBlendType BlendType{}; // 0x0
        bool bIsValid{}; // 0x1

        // Functions.
    };


}
