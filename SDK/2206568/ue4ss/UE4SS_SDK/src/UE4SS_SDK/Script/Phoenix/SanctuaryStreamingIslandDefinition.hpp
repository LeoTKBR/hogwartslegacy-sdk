#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryStreamingZoneDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSanctuaryStreamingIslandDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSanctuaryStreamingIslandDefinition& operator=(const FSanctuaryStreamingIslandDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName IslandName{}; // 0x0
        TArray<FSanctuaryStreamingZoneDefinition> Zones{}; // 0x8
        TSoftObjectPtr<UWorld> LightingScenario{}; // 0x18
        TSoftObjectPtr<UWorld> OctreeScenario{}; // 0x40

        // Functions.
    };


}
