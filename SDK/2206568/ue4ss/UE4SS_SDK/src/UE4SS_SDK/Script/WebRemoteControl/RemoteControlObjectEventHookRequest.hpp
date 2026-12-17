#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/ERemoteControlEvent.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlObjectEventHookRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRemoteControlObjectEventHookRequest& operator=(const FRemoteControlObjectEventHookRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERemoteControlEvent EventType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FString ObjectPath{}; // 0x70
        FString PropertyName{}; // 0x80

        // Functions.
    };


}
