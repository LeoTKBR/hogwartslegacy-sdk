#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXScalarPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSkinFXScalarPreview& operator=(const FSkinFXScalarPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve PreviewCurve{}; // 0x0

        // Functions.
    };


}
