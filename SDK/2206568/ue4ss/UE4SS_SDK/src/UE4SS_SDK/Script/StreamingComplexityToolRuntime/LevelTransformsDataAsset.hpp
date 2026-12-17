#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/StreamingComplexityToolRuntime/EStreamingBehaviorType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x30
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelTransformsDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<TSoftObjectPtr<UWorld>, int32> LevelsTransforms{}; // 0x30
        TArray<FTransform> Transform{}; // 0x80
        TSet<TSoftObjectPtr<UWorld>> LevelsWithStreamingVolumes{}; // 0x90
        TMap<TSoftObjectPtr<UWorld>, EStreamingBehaviorType> ForcedStreamingBehaviorType{}; // 0xE0
        TSet<TSoftObjectPtr<UWorld>> ForceExcludeLevels{}; // 0x130
        TSet<TSoftObjectPtr<UWorld>> AdditionalPersistentLevels{}; // 0x180
        TMap<FName, FBox> NamedWorldRegions{}; // 0x1D0

        // Functions.
    };


}
