#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FRemoteControlProtocolBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRemoteControlProtocolBinding& operator=(const FRemoteControlProtocolBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid ID{}; // 0x0
        FName ProtocolName{}; // 0x10
        FGuid PropertyId{}; // 0x18
        FName MappingPropertyName{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
    };


}
