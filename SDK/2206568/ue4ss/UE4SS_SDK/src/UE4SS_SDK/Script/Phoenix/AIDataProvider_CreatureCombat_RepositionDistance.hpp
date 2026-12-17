#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProvider_QueryParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureDataProviderValueRangeType.hpp>

namespace WSDK
{
    class UCreatureCombatRepositionData;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIDataProvider_CreatureCombat_RepositionDistance : public WSDK::UAIDataProvider_QueryParams
    {
    public:
        // Properties.
        UCreatureCombatRepositionData* CombatData{}; // 0x40
        ECreatureDataProviderValueRangeType RangeType{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
