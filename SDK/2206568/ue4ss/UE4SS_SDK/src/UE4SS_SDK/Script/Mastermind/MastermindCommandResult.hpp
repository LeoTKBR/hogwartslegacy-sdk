#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mastermind/ETestSuccess.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindMessage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMastermindJsonObject;

    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindCommandResult : public WSDK::FMastermindMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMastermindCommandResult& operator=(const FMastermindCommandResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsSuccess{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString ErrorMessage{}; // 0x10
        ETestSuccess TestSuccess{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21
        UMastermindJsonObject* Data{}; // 0x28
        TArray<FString> Artifacts{}; // 0x30

        // Functions.
    };


}
