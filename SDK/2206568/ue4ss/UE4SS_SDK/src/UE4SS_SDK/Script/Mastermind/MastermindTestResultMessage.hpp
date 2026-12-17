#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindMessage.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindTestResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindTestResultMessage : public WSDK::FMastermindMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMastermindTestResultMessage& operator=(const FMastermindTestResultMessage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMastermindTestResult> TestResults{}; // 0x8

        // Functions.
    };


}
