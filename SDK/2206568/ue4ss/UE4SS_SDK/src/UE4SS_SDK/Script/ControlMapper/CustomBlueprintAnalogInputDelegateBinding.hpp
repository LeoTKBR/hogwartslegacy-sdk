#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/SplitWindow.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintInputActionDelegateBinding.hpp>

namespace WSDK
{
    class UWatcherRecord;

    // Super Size: 0x18
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCustomBlueprintAnalogInputDelegateBinding : public WSDK::FBlueprintInputActionDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCustomBlueprintAnalogInputDelegateBinding& operator=(const FCustomBlueprintAnalogInputDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWatcherRecord* WatcherRecord{}; // 0x18
        FSplitWindow SplitWindow{}; // 0x20
        bool bUsesGameLogic{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
