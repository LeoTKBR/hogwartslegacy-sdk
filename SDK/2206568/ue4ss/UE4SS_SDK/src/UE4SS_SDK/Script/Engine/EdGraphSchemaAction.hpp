#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEdGraphSchemaAction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FEdGraphSchemaAction& operator=(const FEdGraphSchemaAction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FText MenuDescription{}; // 0x8
        FText TooltipDescription{}; // 0x20
        FText Category{}; // 0x38
        FText Keywords{}; // 0x50
        int32 Grouping{}; // 0x68
        int32 SectionID{}; // 0x6C
        TArray<FString> MenuDescriptionArray{}; // 0x70
        TArray<FString> FullSearchTitlesArray{}; // 0x80
        TArray<FString> FullSearchKeywordsArray{}; // 0x90
        TArray<FString> FullSearchCategoryArray{}; // 0xA0
        TArray<FString> LocalizedMenuDescriptionArray{}; // 0xB0
        TArray<FString> LocalizedFullSearchTitlesArray{}; // 0xC0
        TArray<FString> LocalizedFullSearchKeywordsArray{}; // 0xD0
        TArray<FString> LocalizedFullSearchCategoryArray{}; // 0xE0
        FString SearchText{}; // 0xF0

        // Functions.
    };


}
