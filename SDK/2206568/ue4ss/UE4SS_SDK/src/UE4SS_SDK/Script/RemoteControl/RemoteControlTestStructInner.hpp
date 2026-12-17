#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlTestStructInnerSimle.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRemoteControlTestStructInner
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FRemoteControlTestStructInner& operator=(const FRemoteControlTestStructInner& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int8 Int8Value{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FRemoteControlTestStructInnerSimle InnerSimle{}; // 0x4
        int32 Int32Value{}; // 0x8
        uint8 padding_2[0x10]{}; // 0xC

        // Functions.
    };


}
