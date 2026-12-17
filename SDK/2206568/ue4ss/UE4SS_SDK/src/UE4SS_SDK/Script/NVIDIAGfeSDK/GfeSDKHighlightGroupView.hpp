#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightSignificance.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKHighlightType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKHighlightGroupView
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGfeSDKHighlightGroupView& operator=(const FGfeSDKHighlightGroupView& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString GroupId{}; // 0x0
        EGfeSDKHighlightType TagsFilter{}; // 0x10
        EGfeSDKHighlightSignificance SignificanceFilter{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
