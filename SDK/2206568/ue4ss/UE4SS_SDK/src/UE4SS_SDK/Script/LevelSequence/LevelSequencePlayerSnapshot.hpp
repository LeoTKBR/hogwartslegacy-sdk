#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/QualifiedFrameTime.hpp>
#include <UE4SS_SDK/Script/Engine/CameraComponent.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceSnapshotSettings.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCameraComponent;
    class ULevelSequence;

    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelSequencePlayerSnapshot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FLevelSequencePlayerSnapshot& operator=(const FLevelSequencePlayerSnapshot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MasterName{}; // 0x0
        FQualifiedFrameTime MasterTime{}; // 0x10
        FQualifiedFrameTime SourceTime{}; // 0x20
        FString CurrentShotName{}; // 0x30
        FQualifiedFrameTime CurrentShotLocalTime{}; // 0x40
        FQualifiedFrameTime CurrentShotSourceTime{}; // 0x50
        FString SourceTimecode{}; // 0x60
        TSoftObjectPtr<UCameraComponent> CameraComponent{}; // 0x70
        FLevelSequenceSnapshotSettings Settings{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xA4
        ULevelSequence* ActiveShot{}; // 0xA8
        FMovieSceneSequenceID ShotID{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xB4

        // Functions.
    };


}
