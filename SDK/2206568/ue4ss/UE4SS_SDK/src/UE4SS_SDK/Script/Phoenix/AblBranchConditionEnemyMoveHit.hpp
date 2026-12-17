#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionEnemyMoveHit : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        bool bOnlyTriggerOnGroundMatch{}; // 0x30
        bool bOnGroundRequirement{}; // 0x31
        bool bOnAirRequirement{}; // 0x32
        bool bIgnoreHitAfterDeath{}; // 0x33
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
