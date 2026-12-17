#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkEventCallbackInfo.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkDurationCallbackInfo : public WSDK::UAkEventCallbackInfo
    {
    public:
        // Properties.
        float Duration{}; // 0x38
        float EstimatedDuration{}; // 0x3C
        int32 AudioNodeID{}; // 0x40
        int32 MediaID{}; // 0x44
        bool bStreaming{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
