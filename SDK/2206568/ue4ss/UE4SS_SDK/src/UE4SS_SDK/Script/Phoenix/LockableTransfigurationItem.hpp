#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationUnlockSource.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLockableTransfigurationItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FLockableTransfigurationItem& operator=(const FLockableTransfigurationItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ItemName{}; // 0x0
        bool bIsUnlocked{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FTransfigurationUnlockSource UnlockSource{}; // 0x10
        bool bHasTransformationOptions{}; // 0x60
        bool bHasColorOptions{}; // 0x61
        uint8 padding_2[0x2]{}; // 0x62
        int32 SortingIndex{}; // 0x64
        bool bIsPrefab{}; // 0x68
        uint8 padding_3[0x7]{}; // 0x69

        // Functions.
    };


}
