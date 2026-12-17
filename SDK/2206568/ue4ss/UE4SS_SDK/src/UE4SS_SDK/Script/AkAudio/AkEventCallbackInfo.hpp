#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCallbackInfo.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkEventCallbackInfo : public WSDK::UAkCallbackInfo
    {
    public:
        // Properties.
        int32 PlayingID{}; // 0x30
        int32 EventID{}; // 0x34

        // Functions.
    };


}
