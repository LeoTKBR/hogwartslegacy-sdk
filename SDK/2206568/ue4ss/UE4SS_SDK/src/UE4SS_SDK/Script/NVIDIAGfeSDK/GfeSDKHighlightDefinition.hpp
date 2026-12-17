#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightSignificance.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKHighlightDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FGfeSDKHighlightDefinition& operator=(const FGfeSDKHighlightDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        bool UserDefaultInterest{}; // 0x10
        EGfeSDKHighlightType HighlightTags{}; // 0x11
        EGfeSDKHighlightSignificance Significance{}; // 0x12
        uint8 padding_1[0x5]{}; // 0x13
        TMap<FString, FString> NameTranslationTable{}; // 0x18

        // Functions.
    };


}
