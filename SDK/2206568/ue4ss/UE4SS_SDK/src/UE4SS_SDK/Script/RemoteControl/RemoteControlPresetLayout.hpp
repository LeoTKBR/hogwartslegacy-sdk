#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlPresetGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class URemoteControlPreset;

    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlPresetLayout
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRemoteControlPresetLayout& operator=(const FRemoteControlPresetLayout& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRemoteControlPresetGroup> Groups{}; // 0x0
        TWeakObjectPtr<URemoteControlPreset> Owner{}; // 0x10
        uint8 padding_1[0xA8]{}; // 0x18

        // Functions.
    };


}
