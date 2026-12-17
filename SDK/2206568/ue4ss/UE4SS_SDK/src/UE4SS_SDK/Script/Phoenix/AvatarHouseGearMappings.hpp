#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearName.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseGear.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvatarHouseGearMappings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FGearName, FHouseGear> HouseGearMapping{}; // 0x30

        // Functions.
    };


}
