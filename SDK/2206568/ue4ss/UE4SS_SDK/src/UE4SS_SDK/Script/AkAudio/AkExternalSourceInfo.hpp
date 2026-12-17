#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCodecId.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkExternalMediaAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkExternalSourceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAkExternalSourceInfo& operator=(const FAkExternalSourceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ExternalSrcName{}; // 0x0
        AkCodecId CodecID{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString Filename{}; // 0x18
        UAkExternalMediaAsset* ExternalSourceAsset{}; // 0x28
        bool IsStreamed{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
