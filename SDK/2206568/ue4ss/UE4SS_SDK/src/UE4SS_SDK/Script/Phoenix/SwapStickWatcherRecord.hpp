#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/StickWatcherRecord.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USwapStickWatcherRecord : public WSDK::UStickWatcherRecord
    {
    public:
        // Properties.
        FName SwapStickBaseName{}; // 0x60

        // Functions.
    };


}
