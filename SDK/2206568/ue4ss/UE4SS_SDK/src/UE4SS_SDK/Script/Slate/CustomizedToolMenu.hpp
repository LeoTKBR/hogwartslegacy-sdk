#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/CustomizedToolMenuEntry.hpp>
#include <UE4SS_SDK/Script/Slate/CustomizedToolMenuNameArray.hpp>
#include <UE4SS_SDK/Script/Slate/CustomizedToolMenuSection.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCustomizedToolMenu
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E8;
        }

        FCustomizedToolMenu& operator=(const FCustomizedToolMenu& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TMap<FName, FCustomizedToolMenuEntry> Entries{}; // 0x8
        TMap<FName, FCustomizedToolMenuSection> Sections{}; // 0x58
        TMap<FName, FCustomizedToolMenuNameArray> EntryOrder{}; // 0xA8
        TArray<FName> SectionOrder{}; // 0xF8
        uint8 padding_1[0xE0]{}; // 0x108

        // Functions.
    };


}
