#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXColorPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x208;
        }

        FSkinFXColorPreview& operator=(const FSkinFXColorPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeCurveLinearColor PreviewCurve{}; // 0x0

        // Functions.
    };


}
