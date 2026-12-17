#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaAssets/BaseMediaSource.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamMediaSource : public WSDK::UBaseMediaSource
    {
    public:
        // Properties.
        FString StreamUrl{}; // 0x88

        // Functions.
    };


}
