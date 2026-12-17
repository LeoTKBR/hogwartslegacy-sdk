#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/StickWatcherRecord.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UStickFlickWatcherRecord : public WSDK::UStickWatcherRecord
    {
    public:
        // Properties.
        float PreFlickRestTime{}; // 0x60
        float MaxTime{}; // 0x64
        float MinMagnitude{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
