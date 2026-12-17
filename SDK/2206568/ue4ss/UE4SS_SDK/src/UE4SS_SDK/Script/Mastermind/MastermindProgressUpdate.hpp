#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindMessage.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindProgressUpdate : public WSDK::FMastermindMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMastermindProgressUpdate& operator=(const FMastermindProgressUpdate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Message{}; // 0x8

        // Functions.
    };


}
