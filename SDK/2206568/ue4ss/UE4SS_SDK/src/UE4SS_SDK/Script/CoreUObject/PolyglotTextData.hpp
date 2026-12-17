#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ELocalizedTextSourceCategory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPolyglotTextData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FPolyglotTextData& operator=(const FPolyglotTextData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ELocalizedTextSourceCategory Category{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString NativeCulture{}; // 0x8
        FString Namespace{}; // 0x18
        FString Key{}; // 0x28
        FString NativeString{}; // 0x38
        TMap<FString, FString> LocalizedStrings{}; // 0x48
        bool bIsMinimalPatch{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99
        FText CachedText{}; // 0xA0

        // Functions.
    };


}
