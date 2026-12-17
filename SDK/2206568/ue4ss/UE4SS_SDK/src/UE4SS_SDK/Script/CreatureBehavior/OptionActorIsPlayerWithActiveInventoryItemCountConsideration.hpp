#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionActorIsPlayerWithActiveInventoryItemCountConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        int32 ItemCountMinimumScore{}; // 0x28
        int32 ItemCountMaximumScore{}; // 0x2C

        // Functions.
    };


}
