#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/RegionHeightData.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMountRegionHeights : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float HeightBuffer{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        TMap<ERegionType, FRegionHeightData> HeightMap{}; // 0x38
        float HeightRaiseInterpSpeed{}; // 0x88
        float HeightLowerInterpSpeed{}; // 0x8C

        // Functions.
    };


}
