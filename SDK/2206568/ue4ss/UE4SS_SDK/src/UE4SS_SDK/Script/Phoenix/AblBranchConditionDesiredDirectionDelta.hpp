#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDesiredDeltaOperator.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDesiredDeltaSourceDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDesiredDeltaTargetTracker.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionDesiredDirectionDelta : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TEnumAsByte<EDesiredDeltaSourceDirection::Type> UseSourceDirection{}; // 0x30
        TEnumAsByte<EDesiredDeltaTargetTracker::Type> UseTracker{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        float BufferSampleTime{}; // 0x34
        bool bAbsoulteValue{}; // 0x38
        TEnumAsByte<EDesiredDeltaOperator::Type> UseOperator{}; // 0x39
        uint8 padding_2[0x2]{}; // 0x3A
        FVector2D AngleRange{}; // 0x3C
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
