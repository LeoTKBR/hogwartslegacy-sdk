#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaAssets/MediaSource.hpp>

namespace WSDK
{
    class UMediaSource;

    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlatformMediaSource : public WSDK::UMediaSource
    {
    public:
        // Properties.
        UMediaSource* MediaSource{}; // 0x80

        // Functions.
    };


}
