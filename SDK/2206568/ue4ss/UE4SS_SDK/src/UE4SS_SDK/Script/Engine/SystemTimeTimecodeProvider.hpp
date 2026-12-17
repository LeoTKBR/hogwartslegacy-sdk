#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/TimecodeProvider.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USystemTimeTimecodeProvider : public WSDK::UTimecodeProvider
    {
    public:
        // Properties.
        FFrameRate FrameRate{}; // 0x30
        bool bGenerateFullFrame{}; // 0x38
        bool bUseHighPerformanceClock{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A

        // Functions.
    };


}
