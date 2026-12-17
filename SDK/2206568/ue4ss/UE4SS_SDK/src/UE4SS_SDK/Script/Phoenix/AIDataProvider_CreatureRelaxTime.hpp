#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProvider_QueryParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureDataProviderValueRangeType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIDataProvider_CreatureRelaxTime : public WSDK::UAIDataProvider_QueryParams
    {
    public:
        // Properties.
        ECreatureStance Stance{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        ECreatureDataProviderValueRangeType RangeType{}; // 0x44

        // Functions.
    };


}
