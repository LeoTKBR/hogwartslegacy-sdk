#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAISense_Cognition;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionCognitionTarget : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TSubclassOf<UAISense_Cognition> CognitionSense{}; // 0x30
        TSubclassOf<AActor> MatchActorType{}; // 0x38

        // Functions.
    };


}
