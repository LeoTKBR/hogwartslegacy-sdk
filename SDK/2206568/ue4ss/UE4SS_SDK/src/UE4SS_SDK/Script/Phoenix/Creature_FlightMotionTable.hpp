#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLandingMotionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureTakeoffMotionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureLandingType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_FlightMotionTable : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<ECreatureLandingType, FCreatureLandingMotionData> LandingMotionData{}; // 0x30
        TArray<FCreatureTakeoffMotionData> TakeoffMotionData{}; // 0x80

        // Functions.
    };


}
