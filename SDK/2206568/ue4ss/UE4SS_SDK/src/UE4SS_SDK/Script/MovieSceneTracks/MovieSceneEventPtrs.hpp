#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    class UFunction;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEventPtrs
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneEventPtrs& operator=(const FMovieSceneEventPtrs& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UFunction* Function{}; // 0x0
        TFieldPath<FProperty> BoundObjectProperty{}; // 0x8

        // Functions.
    };


}
