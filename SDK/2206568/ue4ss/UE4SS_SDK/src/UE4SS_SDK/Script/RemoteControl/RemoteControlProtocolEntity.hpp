#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/RemoteControl/ERCBindingStatus.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlProtocolMapping.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class URemoteControlPreset;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlProtocolEntity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRemoteControlProtocolEntity& operator=(const FRemoteControlProtocolEntity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TWeakObjectPtr<URemoteControlPreset> Owner{}; // 0x8
        FGuid PropertyId{}; // 0x10
        uint8 padding_2[0x8]{}; // 0x20
        TSet<FRemoteControlProtocolMapping> Mappings{}; // 0x28
        ERCBindingStatus BindingStatus{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79

        // Functions.
    };


}
