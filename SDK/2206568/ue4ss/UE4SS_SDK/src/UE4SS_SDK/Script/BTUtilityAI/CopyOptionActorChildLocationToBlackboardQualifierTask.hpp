#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierTask.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCopyOptionActorChildLocationToBlackboardQualifierTask : public WSDK::UQualifierTask
    {
    public:
        // Properties.
        FBlackboardKeySelector OutputLocationKey{}; // 0x28
        FString ChildName{}; // 0x50

        // Functions.
    };


}
