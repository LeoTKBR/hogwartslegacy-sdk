#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/FloatMultiChannelNoiseChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_MultiChannelNoise : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        TArray<FFloatMultiChannelNoiseChannel> Channels{}; // 0x28
        bool Enabled{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
