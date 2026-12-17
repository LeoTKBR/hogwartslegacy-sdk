#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierOptions.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroupCoordinatedTagLocationsQualifierOptions : public WSDK::UQualifierOptions
    {
    public:
        // Properties.
        FName TagID{}; // 0x28
        float SearchRadius{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        FBlackboardKeySelector SearchAreaCentreKey{}; // 0x38

        // Functions.
    };


}
