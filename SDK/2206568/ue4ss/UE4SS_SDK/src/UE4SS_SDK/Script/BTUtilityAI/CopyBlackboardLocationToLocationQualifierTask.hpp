#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierTask.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCopyBlackboardLocationToLocationQualifierTask : public WSDK::UQualifierTask
    {
    public:
        // Properties.
        FBlackboardKeySelector FromLocationKey{}; // 0x28
        FBlackboardKeySelector ToLocationKey{}; // 0x50

        // Functions.
    };


}
