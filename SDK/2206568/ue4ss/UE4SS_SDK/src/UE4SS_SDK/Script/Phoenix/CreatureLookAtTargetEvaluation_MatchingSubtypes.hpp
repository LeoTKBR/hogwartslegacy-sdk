#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLookAtTargetEvaluation_Bool.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureLookAtTargetEvaluation_MatchingSubtypes : public WSDK::UCreatureLookAtTargetEvaluation_Bool
    {
    public:
        // Properties.
        FName CreatureTypeID{}; // 0x30
        FName TargetTypeID{}; // 0x38

        // Functions.
    };


}
