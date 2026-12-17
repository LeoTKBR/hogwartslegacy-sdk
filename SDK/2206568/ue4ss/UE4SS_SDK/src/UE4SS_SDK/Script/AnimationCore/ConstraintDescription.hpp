#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/FilterOptionPerAxis.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD (unaligned: 0xD, alignment: 0x1)
    struct RC_UE4SS_SDK_API FConstraintDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD;
        }

        FConstraintDescription& operator=(const FConstraintDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bTranslation{}; // 0x0
        bool bRotation{}; // 0x1
        bool bScale{}; // 0x2
        bool bParent{}; // 0x3
        FFilterOptionPerAxis TranslationAxes{}; // 0x4
        FFilterOptionPerAxis RotationAxes{}; // 0x7
        FFilterOptionPerAxis ScaleAxes{}; // 0xA

        // Functions.
    };


}
