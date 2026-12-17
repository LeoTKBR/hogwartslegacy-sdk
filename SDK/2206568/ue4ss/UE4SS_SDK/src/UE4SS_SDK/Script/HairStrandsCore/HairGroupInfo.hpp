#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FHairGroupInfo& operator=(const FHairGroupInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 GroupId{}; // 0x0
        int32 NumCurves{}; // 0x4
        int32 NumGuides{}; // 0x8
        int32 NumCurveVertices{}; // 0xC
        int32 NumGuideVertices{}; // 0x10
        float MaxCurveLength{}; // 0x14

        // Functions.
    };


}
