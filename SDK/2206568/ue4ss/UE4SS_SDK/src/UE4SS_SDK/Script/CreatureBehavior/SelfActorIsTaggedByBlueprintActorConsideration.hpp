#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USelfActorIsTaggedByBlueprintActorConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FBlackboardKeySelector BlueprintActor{}; // 0x28
        FName TagID{}; // 0x50

        // Functions.
    };


}
