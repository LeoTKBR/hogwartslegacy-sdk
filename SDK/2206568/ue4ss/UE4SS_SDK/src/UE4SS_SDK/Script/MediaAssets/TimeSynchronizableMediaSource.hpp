#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaAssets/BaseMediaSource.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSynchronizableMediaSource : public WSDK::UBaseMediaSource
    {
    public:
        // Properties.
        bool bUseTimeSynchronization{}; // 0x88
        uint8 padding_1[0x3]{}; // 0x89
        int32 FrameDelay{}; // 0x8C
        double TimeDelay{}; // 0x90

        // Functions.
    };


}
