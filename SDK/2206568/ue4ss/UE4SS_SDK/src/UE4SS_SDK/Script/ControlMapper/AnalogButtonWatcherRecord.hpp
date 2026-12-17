#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/ButtonWatcherRecord.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnalogButtonWatcherRecord : public WSDK::UButtonWatcherRecord
    {
    public:
        // Properties.
        float PressedValue{}; // 0x58
        float ReleasedValue{}; // 0x5C

        // Functions.
    };


}
