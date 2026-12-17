#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraDeviceProfileStateEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraDeviceProfileStateEntry& operator=(const FNiagaraDeviceProfileStateEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ProfileName{}; // 0x0
        uint32 QualityLevelMask{}; // 0x8
        uint32 SetQualityLevelMask{}; // 0xC

        // Functions.
    };


}
