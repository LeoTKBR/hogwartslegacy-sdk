#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlField.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlFunction : public WSDK::FRemoteControlField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x168;
        }

        FRemoteControlFunction& operator=(const FRemoteControlFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x130
        bool bIsCallableInPackaged{}; // 0x140
        uint8 padding_2[0x7]{}; // 0x141
        FSoftObjectPath FunctionPath{}; // 0x148
        uint8 padding_3[0x8]{}; // 0x160

        // Functions.
    };


}
