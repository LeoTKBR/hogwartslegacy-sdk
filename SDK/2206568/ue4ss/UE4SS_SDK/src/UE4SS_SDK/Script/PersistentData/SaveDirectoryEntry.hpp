#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/PersistentData/ESaveType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSaveDirectoryEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FSaveDirectoryEntry& operator=(const FSaveDirectoryEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FilenameSlot{}; // 0x0
        int32 AccountUserIndex{}; // 0x10
        int32 CharacterID{}; // 0x14
        ESaveType SaveType{}; // 0x18
        bool bIsUsed{}; // 0x19
        uint8 padding_1[0x6]{}; // 0x1A
        FDateTime GameTime{}; // 0x20
        FDateTime SaveTime{}; // 0x28
        FString CurrentMap{}; // 0x30
        FString CurrentAction{}; // 0x40
        int32 MajorVersion{}; // 0x50
        int32 MinorVersion{}; // 0x54

        // Functions.
    };


}
