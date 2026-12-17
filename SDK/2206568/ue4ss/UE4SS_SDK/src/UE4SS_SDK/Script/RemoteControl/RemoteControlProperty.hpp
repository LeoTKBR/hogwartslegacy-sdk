#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlField.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlProperty : public WSDK::FRemoteControlField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FRemoteControlProperty& operator=(const FRemoteControlProperty& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsEditableInPackaged{}; // 0x130
        uint8 padding_1[0x7]{}; // 0x131

        // Functions.
    };


}
