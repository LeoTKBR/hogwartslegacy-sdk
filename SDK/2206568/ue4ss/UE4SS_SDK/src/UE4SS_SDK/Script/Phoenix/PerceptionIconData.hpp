#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;
    class UBeaconInfo;
    class UHUDCompassIcon;
    class UPerceptionTextureCacheItem;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerceptionIconData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        AActor* NPCCharacter{}; // 0x28
        UBeaconInfo* BeaconInfo{}; // 0x30
        UHUDCompassIcon* Icon{}; // 0x38
        UPerceptionTextureCacheItem* TextureItem{}; // 0x40
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
    };


}
