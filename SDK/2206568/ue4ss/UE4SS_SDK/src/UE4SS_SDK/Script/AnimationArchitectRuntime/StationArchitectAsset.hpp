#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/StationArchitectAsset_Connection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStationArcitectAsset_ConnectionsCluster;

    // Super Size: 0xD0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationArchitectAsset : public WSDK::UBaseArchitectAsset
    {
    public:
        // Properties.
        TArray<FStationArchitectAsset_Connection> ConnectionArray{}; // 0xD0
        UStationArcitectAsset_ConnectionsCluster* ConnectionCluster{}; // 0xE0
        uint8 padding_1[0x50]{}; // 0xE8

        // Functions.
    };


}
