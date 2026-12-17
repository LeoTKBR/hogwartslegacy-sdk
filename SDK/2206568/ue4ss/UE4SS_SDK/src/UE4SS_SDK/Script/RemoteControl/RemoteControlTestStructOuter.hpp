#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlTestStructInner.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlTestStructOuter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FRemoteControlTestStructOuter& operator=(const FRemoteControlTestStructOuter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int8 Int8Value{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSet<FRemoteControlTestStructInner> StructInnerSet{}; // 0x8
        int32 Int32Value{}; // 0x58
        FRemoteControlTestStructInner RemoteControlTestStructInner{}; // 0x5C

        // Functions.
    };


}
