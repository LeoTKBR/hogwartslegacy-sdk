#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/Engine/MovementProperties.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavAgentProperties : public WSDK::FMovementProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNavAgentProperties& operator=(const FNavAgentProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float AgentRadius{}; // 0x4
        float AgentHeight{}; // 0x8
        float AgentStepHeight{}; // 0xC
        float NavWalkingSearchHeightScale{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        FSoftClassPath PreferredNavData{}; // 0x18

        // Functions.
    };


}
