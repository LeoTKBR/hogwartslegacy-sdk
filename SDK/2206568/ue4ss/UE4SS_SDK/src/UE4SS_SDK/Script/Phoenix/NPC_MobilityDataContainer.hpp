#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityDataContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FNPC_MobilityDataContainer& operator=(const FNPC_MobilityDataContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_Mobility Mode{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FNPC_MobilityData Data{}; // 0x8

        // Functions.
    };


}
