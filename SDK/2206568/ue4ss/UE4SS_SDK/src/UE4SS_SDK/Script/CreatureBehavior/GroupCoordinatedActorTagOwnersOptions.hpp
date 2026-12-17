#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroupCoordinatedActorTagOwnersOptions : public WSDK::UQualifierOptions
    {
    public:
        // Properties.
        TArray<FName> TagIDs{}; // 0x28
        FBlackboardKeySelector SubjectToCheck{}; // 0x38

        // Functions.
    };


}
