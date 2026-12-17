#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindTestResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMastermindTestResult& operator=(const FMastermindTestResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsSuccess{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString TestName{}; // 0x8
        FDateTime Timestamp{}; // 0x18

        // Functions.
    };


}
