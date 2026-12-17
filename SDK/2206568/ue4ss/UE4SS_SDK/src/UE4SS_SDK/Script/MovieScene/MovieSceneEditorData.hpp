#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneExpansionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEditorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FMovieSceneEditorData& operator=(const FMovieSceneEditorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FMovieSceneExpansionState> ExpansionStates{}; // 0x0
        TArray<FString> PinnedNodes{}; // 0x50
        double ViewStart{}; // 0x60
        double ViewEnd{}; // 0x68
        double WorkStart{}; // 0x70
        double WorkEnd{}; // 0x78
        TSet<FFrameNumber> MarkedFrames{}; // 0x80
        FFloatRange WorkingRange{}; // 0xD0
        FFloatRange ViewRange{}; // 0xE0

        // Functions.
    };


}
