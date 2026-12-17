#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseAffiliationFilter.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_Sight;

    // Super Size: 0x48
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Sight : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Sight> Implementation{}; // 0x48
        float SightRadius{}; // 0x50
        float LoseSightRadius{}; // 0x54
        float PeripheralVisionAngleDegrees{}; // 0x58
        FAISenseAffiliationFilter DetectionByAffiliation{}; // 0x5C
        float AutoSuccessRangeFromLastSeenLocation{}; // 0x60
        float PointOfViewBackwardOffset{}; // 0x64
        float NearClippingRadius{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
