#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetSelectionWeightData.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_TargetSelectionWeightData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FNPC_TargetSelectionWeightData& operator=(const FNPC_TargetSelectionWeightData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TMap<ENPC_TargetSelectionWeightData, float> WeightDataMap{}; // 0x8
        uint8 padding_2[0xA8]{}; // 0x58

        // Functions.
    };


}
