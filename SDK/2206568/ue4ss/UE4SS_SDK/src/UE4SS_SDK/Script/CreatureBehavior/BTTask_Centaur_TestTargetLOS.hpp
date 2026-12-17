#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Centaur_TestTargetLOS : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector TargetActorKey{}; // 0x70
        TEnumAsByte<ECollisionChannel> LineOfSightProbeChannel{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        float LineOfSightProbeSize{}; // 0x9C
        bool bIgnoreEnemyHit{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
    };


}
