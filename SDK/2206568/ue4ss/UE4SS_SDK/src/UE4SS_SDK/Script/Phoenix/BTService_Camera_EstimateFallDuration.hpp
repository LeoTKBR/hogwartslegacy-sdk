#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Camera_EstimateFallDuration : public WSDK::UBTService
    {
    public:
        // Properties.
        float MaxFallDuration{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        FBlackboardKeySelector EstimatedFallDurationKey{}; // 0x78
        FBlackboardKeySelector TotalFallDurationKey{}; // 0xA0

        // Functions.
    };


}
