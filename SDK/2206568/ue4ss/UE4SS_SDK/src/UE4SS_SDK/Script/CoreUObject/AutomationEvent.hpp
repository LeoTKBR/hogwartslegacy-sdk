#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAutomationEventType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAutomationEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAutomationEvent& operator=(const FAutomationEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAutomationEventType Type{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString Message{}; // 0x8
        FString Context{}; // 0x18
        FGuid Artifact{}; // 0x28

        // Functions.
    };


}
