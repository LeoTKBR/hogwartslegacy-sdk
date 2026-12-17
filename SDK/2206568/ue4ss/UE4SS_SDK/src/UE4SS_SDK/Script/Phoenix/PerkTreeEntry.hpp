#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerkState.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPerkTreeEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FPerkTreeEntry& operator=(const FPerkTreeEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString PerkCategory{}; // 0x10
        int32 LevelRequirement{}; // 0x20
        int32 Row{}; // 0x24
        int32 Column{}; // 0x28
        FName LockId{}; // 0x2C
        FName LockID2{}; // 0x34
        FName AbilityID{}; // 0x3C
        EPerkState State{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        int32 CurrentLevel{}; // 0x48
        int32 MaxLevel{}; // 0x4C
        FString NextUpgrade{}; // 0x50
        bool IsUpgrade{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        int32 TotalEffectiveLevel{}; // 0x64
        FName PrerequisitePerkID{}; // 0x68

        // Functions.
    };


}
