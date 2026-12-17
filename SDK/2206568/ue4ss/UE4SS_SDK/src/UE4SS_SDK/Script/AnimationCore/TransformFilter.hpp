#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/FilterOptionPerAxis.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x9 (unaligned: 0x9, alignment: 0x1)
    struct RC_UE4SS_SDK_API FTransformFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x9;
        }

        FTransformFilter& operator=(const FTransformFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFilterOptionPerAxis TranslationFilter{}; // 0x0
        FFilterOptionPerAxis RotationFilter{}; // 0x3
        FFilterOptionPerAxis ScaleFilter{}; // 0x6

        // Functions.
    };


}
