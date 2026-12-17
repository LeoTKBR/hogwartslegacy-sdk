#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESpawnOwnership.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMovieSceneSpawnable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMovieSceneSpawnable& operator=(const FMovieSceneSpawnable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform SpawnTransform{}; // 0x0
        TArray<FName> Tags{}; // 0x30
        bool bContinuouslyRespawn{}; // 0x40
        bool bNetAddressableName{}; // 0x41
        bool bEvaluateTracksWhenNotSpawned{}; // 0x42
        uint8 padding_1[0x1]{}; // 0x43
        FGuid Guid{}; // 0x44
        uint8 padding_2[0x4]{}; // 0x54
        FString Name{}; // 0x58
        UObject* ObjectTemplate{}; // 0x68
        TArray<FGuid> ChildPossessables{}; // 0x70
        ESpawnOwnership Ownership{}; // 0x80
        uint8 padding_3[0x3]{}; // 0x81
        FName LevelName{}; // 0x84
        uint8 padding_4[0x4]{}; // 0x8C

        // Functions.
    };


}
