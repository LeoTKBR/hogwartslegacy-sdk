#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HapticFeedbackEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UHapticFeedbackEffect_Buffer : public WSDK::UHapticFeedbackEffect_Base
    {
    public:
        // Properties.
        TArray<uint8> Amplitudes{}; // 0x28
        int32 SampleRate{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
