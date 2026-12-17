#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_MoveTo.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMoveToSpeedSetting.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreaturePathEndMode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_MoveTo : public WSDK::UBTTask_MoveTo
    {
    public:
        // Properties.
        bool bUseApproachRange{}; // 0xB0
        bool bUseParametrizedRadius{}; // 0xB1
        uint8 padding_1[0x6]{}; // 0xB2
        FAIDataProviderFloatValue ParametrizedAcceptableRadius{}; // 0xB8
        bool bKeepPreviousSpeed{}; // 0xF0
        ECreatureMoveToSpeedSetting SpeedSetting{}; // 0xF1
        ECreatureMovementSpeed SpeedChange{}; // 0xF2
        bool bKeepPreviousPathEndMode{}; // 0xF3
        ECreaturePathEndMode PathEndModeChange{}; // 0xF4
        bool bCheckTargetHasPreferredAreaFlag{}; // 0xF5
        bool bCheckLocationStoppingDistancePastTarget{}; // 0xF6
        bool bStoreStoppingDistance{}; // 0xF7
        FBlackboardKeySelector StoppingDistanceLocationBlackboardKey{}; // 0xF8
        bool bReportErrorOnFailure{}; // 0x120
        bool bDisableReportOnStoppingDistanceFailure{}; // 0x121
        uint8 padding_2[0x2]{}; // 0x122
        FName ErrorName{}; // 0x124
        uint8 padding_3[0x4]{}; // 0x12C
        FBlackboardKeySelector ErrorAccessoryKey{}; // 0x130

        // Functions.
    };


}
