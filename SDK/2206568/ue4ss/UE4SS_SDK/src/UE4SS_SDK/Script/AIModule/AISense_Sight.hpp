#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Sight : public WSDK::UAISense
    {
    public:
        // Properties.
        uint8 padding_1[0xC8]{}; // 0x80
        int32 MaxTracesPerTick{}; // 0x148
        int32 MinQueriesPerTimeSliceCheck{}; // 0x14C
        double MaxTimeSlicePerTick{}; // 0x150
        float HighImportanceQueryDistanceThreshold{}; // 0x158
        uint8 padding_2[0x4]{}; // 0x15C
        float MaxQueryImportance{}; // 0x160
        float SightLimitQueryImportance{}; // 0x164
        uint8 padding_3[0x8]{}; // 0x168

        // Functions.
    };


}
