#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float HappinessThresholdForPerkConsideration{}; // 0x28
        float HappinessStartValueWhenCaptured{}; // 0x2C
        float HappinessStartValue1stGeneration{}; // 0x30
        float HappinessStartValue2ndGeneration{}; // 0x34
        float HappinessCapWhenCaptured{}; // 0x38
        float HappinessCap1stGeneration{}; // 0x3C
        float HappinessCap2ndGeneration{}; // 0x40
        float HappinessGainedWhenFed{}; // 0x44
        float HappinessGainedWhenInteractedWith{}; // 0x48
        float HappinessGainedWhenByproductHarvested{}; // 0x4C
        float MinTimeBetweenHappinessChangesFromDamage{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        TArray<float> HappinessForConsecutiveDamage{}; // 0x58
        float TimeoutForConsecutiveDamageReset{}; // 0x68
        float HappinessForNeighborDeath{}; // 0x6C
        float ConflictPreventedDurationSeconds{}; // 0x70
        FName ByproductProductionLock{}; // 0x74
        FName ByproductCollectionLock{}; // 0x7C
        FName NurturingSpaceContextLock{}; // 0x84
        float FemaleEconomyValuePercent{}; // 0x8C
        float AlbinoEconomyValuePercent{}; // 0x90
        float CommonColorVariationEconomyValuePercent{}; // 0x94
        float HappinessEconomyValuePercent{}; // 0x98
        int32 RepopulationTimeHour{}; // 0x9C
        int32 RepopulationExpiryTimeMinutes{}; // 0xA0
        uint8 padding_2[0x4]{}; // 0xA4
        TMap<FName, int32> FeedingStationCapacities{}; // 0xA8
        FName CreatureFeedItemID{}; // 0xF8
        int32 DefaultFeedConversionTimeSec{}; // 0x100
        FName DefaultToyID{}; // 0x104
        float PreferredGroundSlopeAngleMax{}; // 0x10C
        float PreferredDistanceToPathMin{}; // 0x110
        uint8 padding_3[0x4]{}; // 0x114
        TArray<FSoftObjectPath> PreloadedAssetPaths{}; // 0x118

        // Functions.
    };


}
