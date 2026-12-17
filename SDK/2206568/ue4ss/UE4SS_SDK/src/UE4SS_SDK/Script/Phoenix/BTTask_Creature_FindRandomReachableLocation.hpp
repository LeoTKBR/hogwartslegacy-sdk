#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FindRandomReachableLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FAIDataProviderFloatValue ParameterizedMinSearchRadius{}; // 0x70
        FAIDataProviderFloatValue ParameterizedMaxSearchRadius{}; // 0xA8
        float LocationTestRadius{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xE4
        FAIDataProviderFloatValue ParameterizedLocationTestRadius{}; // 0xE8
        bool bCheckLocationHasPreferredAreaFlag{}; // 0x120
        bool bCheckLocationForDistanceToPath{}; // 0x121
        bool bCheckLocationForMaxGroundSlope{}; // 0x122
        uint8 padding_2[0x5]{}; // 0x123
        FBlackboardKeySelector SearchRootLocationKey{}; // 0x128
        FBlackboardKeySelector SearchResultLocationKey{}; // 0x150
        bool bUseMaxHeadingAngle{}; // 0x178
        uint8 padding_3[0x7]{}; // 0x179
        FBlackboardKeySelector ForwardDirectionKey{}; // 0x180
        float MaxHeadingAngleFromForward{}; // 0x1A8
        bool bUseTether{}; // 0x1AC
        bool bFailIfNoLocationFound{}; // 0x1AD
        bool bReportErrorOnFailure{}; // 0x1AE
        uint8 padding_4[0x1]{}; // 0x1AF
        FName ErrorName{}; // 0x1B0
        float ErrorTimeout{}; // 0x1B8
        int32 SearchTicks{}; // 0x1BC
        int32 SearchTriesPerTick{}; // 0x1C0
        int32 SearchReductions{}; // 0x1C4

        // Functions.
    };


}
