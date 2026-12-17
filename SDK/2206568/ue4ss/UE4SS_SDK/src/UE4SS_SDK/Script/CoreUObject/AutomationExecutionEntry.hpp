#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/AutomationEvent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAutomationExecutionEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FAutomationExecutionEntry& operator=(const FAutomationExecutionEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAutomationEvent Event{}; // 0x0
        FString Filename{}; // 0x38
        int32 LineNumber{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        FDateTime Timestamp{}; // 0x50

        // Functions.
    };


}
