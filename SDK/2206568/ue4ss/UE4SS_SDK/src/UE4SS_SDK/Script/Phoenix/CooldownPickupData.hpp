#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACooldownPickup;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCooldownPickupData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FCooldownPickupData& operator=(const FCooldownPickupData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ACooldownPickup> CooldownPickupActor{}; // 0x0
        float weight{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TMap<ESpellCategory, float> CooldownRecoveryMap{}; // 0x10
        float FocusGain{}; // 0x60
        float HealthGainPercent{}; // 0x64

        // Functions.
    };


}
