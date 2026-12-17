#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/GfeSDKHighlightDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKHighlightConfigParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGfeSDKHighlightConfigParams& operator=(const FGfeSDKHighlightConfigParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGfeSDKHighlightDefinition> HighlightDefinitions{}; // 0x0
        FString DefaultLocale{}; // 0x10

        // Functions.
    };


}
