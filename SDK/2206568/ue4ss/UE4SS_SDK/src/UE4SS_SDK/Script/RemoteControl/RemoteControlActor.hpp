#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlEntity.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlActor : public WSDK::FRemoteControlEntity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRemoteControlActor& operator=(const FRemoteControlActor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath Path{}; // 0x98

        // Functions.
    };


}
