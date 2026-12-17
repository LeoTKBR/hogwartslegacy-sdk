#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSortableGameVersion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSortableGameVersion& operator=(const FSortableGameVersion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString gameVersionName{}; // 0x0
        FString gameVersionPadded{}; // 0x10
        FString GameVersion{}; // 0x20
        FDateTime gameVersionReleaseDate{}; // 0x30
        int32 gameVersionTypeId{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
