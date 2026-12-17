#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsInterpolation.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroomHairGroupPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGroomHairGroupPreview& operator=(const FGroomHairGroupPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 GroupId{}; // 0x0
        int32 CurveCount{}; // 0x4
        int32 GuideCount{}; // 0x8
        FHairGroupsInterpolation InterpolationSettings{}; // 0xC

        // Functions.
    };


}
