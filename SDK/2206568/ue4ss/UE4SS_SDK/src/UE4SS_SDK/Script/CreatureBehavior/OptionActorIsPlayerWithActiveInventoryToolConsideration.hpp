#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ATool;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionActorIsPlayerWithActiveInventoryToolConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        TSubclassOf<ATool> ToolClass{}; // 0x28

        // Functions.
    };


}
