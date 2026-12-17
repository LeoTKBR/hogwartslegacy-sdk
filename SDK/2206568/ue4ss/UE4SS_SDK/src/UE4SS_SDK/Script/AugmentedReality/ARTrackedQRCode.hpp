#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedImage.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x120 (unaligned: 0x120, alignment: 0x10)
    class RC_UE4SS_SDK_API UARTrackedQRCode : public WSDK::UARTrackedImage
    {
    public:
        // Properties.
        FString QRCode{}; // 0x108
        int32 Version{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C

        // Functions.
    };


}
