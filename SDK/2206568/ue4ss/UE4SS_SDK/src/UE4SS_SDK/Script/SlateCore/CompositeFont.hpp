#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/CompositeFallbackFont.hpp>
#include <UE4SS_SDK/Script/SlateCore/CompositeSubFont.hpp>
#include <UE4SS_SDK/Script/SlateCore/Typeface.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositeFont
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCompositeFont& operator=(const FCompositeFont& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTypeface DefaultTypeface{}; // 0x0
        FCompositeFallbackFont FallbackTypeface{}; // 0x10
        TArray<FCompositeSubFont> SubTypefaces{}; // 0x28

        // Functions.
    };


}
