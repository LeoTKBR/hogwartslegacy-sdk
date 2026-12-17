#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUseTargetTracker.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionTargetTracker_AnyValidTargets : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TEnumAsByte<EUseTargetTracker::Type> UseTracker{}; // 0x30
        bool bReturnTrueIfTargetListEmptyThisFrame{}; // 0x31
        TEnumAsByte<ETargetID::Type> MatchTargetID{}; // 0x32
        TEnumAsByte<ETargetType::Type> MatchTargetType{}; // 0x33
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
