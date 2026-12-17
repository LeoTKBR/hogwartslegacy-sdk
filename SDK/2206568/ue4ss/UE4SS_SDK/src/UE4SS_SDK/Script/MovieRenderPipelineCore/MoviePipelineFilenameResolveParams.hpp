#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorJob;
    class UMoviePipelineExecutorShot;

    // Super Size: 0x0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoviePipelineFilenameResolveParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FMoviePipelineFilenameResolveParams& operator=(const FMoviePipelineFilenameResolveParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 FrameNumber{}; // 0x0
        int32 FrameNumberShot{}; // 0x4
        int32 FrameNumberRel{}; // 0x8
        int32 FrameNumberShotRel{}; // 0xC
        FString CameraNameOverride{}; // 0x10
        FString ShotNameOverride{}; // 0x20
        int32 ZeroPadFrameNumberCount{}; // 0x30
        bool bForceRelativeFrameNumbers{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        TMap<FString, FString> FileNameFormatOverrides{}; // 0x38
        TMap<FString, FString> FileMetadata{}; // 0x88
        FDateTime InitializationTime{}; // 0xD8
        int32 InitializationVersion{}; // 0xE0
        uint8 padding_2[0x4]{}; // 0xE4
        UMoviePipelineExecutorJob* Job{}; // 0xE8
        UMoviePipelineExecutorShot* ShotOverride{}; // 0xF0
        int32 AdditionalFrameNumberOffset{}; // 0xF8
        uint8 padding_3[0x4]{}; // 0xFC

        // Functions.
    };


}
