#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetMetadataModified
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FRCPresetMetadataModified& operator=(const FRCPresetMetadataModified& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Type{}; // 0x0
        FName PresetName{}; // 0x10
        FString PresetId{}; // 0x18
        TMap<FString, FString> MetaData{}; // 0x28

        // Functions.
    };


}
