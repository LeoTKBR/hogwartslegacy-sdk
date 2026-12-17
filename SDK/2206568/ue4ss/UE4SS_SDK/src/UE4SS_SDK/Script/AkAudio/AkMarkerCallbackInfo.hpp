#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkEventCallbackInfo.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkMarkerCallbackInfo : public WSDK::UAkEventCallbackInfo
    {
    public:
        // Properties.
        int32 Identifier{}; // 0x38
        int32 Position{}; // 0x3C
        FString Label{}; // 0x40

        // Functions.
    };


}
