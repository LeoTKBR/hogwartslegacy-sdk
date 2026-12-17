#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceHierarchyNode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMovieSceneSequenceHierarchyNode& operator=(const FMovieSceneSequenceHierarchyNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSequenceID ParentID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FMovieSceneSequenceID> Children{}; // 0x8

        // Functions.
    };


}
