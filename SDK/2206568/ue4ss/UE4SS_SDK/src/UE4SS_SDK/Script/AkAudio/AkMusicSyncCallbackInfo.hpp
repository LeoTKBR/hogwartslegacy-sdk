#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCallbackInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkSegmentInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkCallbackType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkMusicSyncCallbackInfo : public WSDK::UAkCallbackInfo
    {
    public:
        // Properties.
        int32 PlayingID{}; // 0x30
        FAkSegmentInfo SegmentInfo{}; // 0x34
        EAkCallbackType MusicSyncType{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        FString UserCueName{}; // 0x60

        // Functions.
    };


}
