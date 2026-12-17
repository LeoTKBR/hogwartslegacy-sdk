#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PersistentData/ESaveType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSaveGameInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSaveGameInfo& operator=(const FSaveGameInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString SlotName{}; // 0x0
        int32 AccountUserIndex{}; // 0x10
        int32 CharacterID{}; // 0x14
        ESaveType SaveType{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FString PlayedTime{}; // 0x20
        FString PlatformSaveTime{}; // 0x30
        FString CurrentMap{}; // 0x40
        FString CurrentAction{}; // 0x50
        FString SaveVersion{}; // 0x60
        bool bIsUsed{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71

        // Functions.
    };


}
