#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CarouselItemDestination.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreCarouselItemLayout.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCarouselItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FCarouselItem& operator=(const FCarouselItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString mainTitle{}; // 0x0
        FString subTitle{}; // 0x10
        FString mainImageUrl{}; // 0x20
        FString tileImageUrl{}; // 0x30
        FString customTag{}; // 0x40
        FString ctaText{}; // 0x50
        FCarouselItemDestination Destination{}; // 0x60
        ECFCoreCarouselItemLayout layout{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
