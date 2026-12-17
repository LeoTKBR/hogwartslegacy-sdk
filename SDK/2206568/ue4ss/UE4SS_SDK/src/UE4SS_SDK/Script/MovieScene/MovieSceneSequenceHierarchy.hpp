#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceHierarchyNode.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSubSequenceData.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSubSequenceTree.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceHierarchy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FMovieSceneSequenceHierarchy& operator=(const FMovieSceneSequenceHierarchy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSequenceHierarchyNode RootNode{}; // 0x0
        FMovieSceneSubSequenceTree Tree{}; // 0x18
        TMap<FMovieSceneSequenceID, FMovieSceneSubSequenceData> SubSequences{}; // 0x78
        TMap<FMovieSceneSequenceID, FMovieSceneSequenceHierarchyNode> Hierarchy{}; // 0xC8

        // Functions.
    };


}
