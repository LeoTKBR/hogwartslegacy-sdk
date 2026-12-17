#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRegionBannerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FRegionBannerData& operator=(const FRegionBannerData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DisplayName{}; // 0x0
        bool bShowBanner{}; // 0x8
        bool bDoZoom{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        float MiniMapZoomTarget{}; // 0xC
        float MiniMapZoomTime{}; // 0x10

        // Functions.
    };


}
