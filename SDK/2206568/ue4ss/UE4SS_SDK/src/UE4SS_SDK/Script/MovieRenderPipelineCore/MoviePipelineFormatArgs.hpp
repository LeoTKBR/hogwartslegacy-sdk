#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorJob;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoviePipelineFormatArgs
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FMoviePipelineFormatArgs& operator=(const FMoviePipelineFormatArgs& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FString> FilenameArguments{}; // 0x0
        TMap<FString, FString> FileMetadata{}; // 0x50
        UMoviePipelineExecutorJob* InJob{}; // 0xA0

        // Functions.
    };


}
