#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionCharacterIsOverlappingSelfCreature : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        float SelfCreatureCapsuleRadiusMultiplier{}; // 0x28
        float OptionCharacterCapsuleRadiusMultiplier{}; // 0x2C

        // Functions.
    };


}
