#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureLandingType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MountLandingData.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_MountLandingDynamics : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<ECreatureLandingType, FMountLandingData> LandingDataMap{}; // 0x30
        float LandingMaxAcceleration{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
