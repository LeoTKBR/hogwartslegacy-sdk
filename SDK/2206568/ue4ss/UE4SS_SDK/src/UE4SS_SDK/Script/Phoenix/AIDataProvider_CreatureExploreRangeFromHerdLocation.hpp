#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProvider_QueryParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureDataProviderValueRangeType.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIDataProvider_CreatureExploreRangeFromHerdLocation : public WSDK::UAIDataProvider_QueryParams
    {
    public:
        // Properties.
        ECreatureDataProviderValueRangeType RangeType{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
