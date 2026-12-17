#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCWebSocketPresetRegisterBody : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRCWebSocketPresetRegisterBody& operator=(const FRCWebSocketPresetRegisterBody& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString PresetName{}; // 0x68
        bool IgnoreRemoteChanges{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
