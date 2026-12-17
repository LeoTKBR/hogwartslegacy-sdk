#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSanctuaryBonusStatus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSanctuaryBonusStatus& operator=(const FSanctuaryBonusStatus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BonusID{}; // 0x0
        FString UnlockTextKey{}; // 0x8
        float Value{}; // 0x18
        bool bIsMaxedOut{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
